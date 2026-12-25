#include "MaintenanceSystem.h"
#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

/*
		Ne yapıyor?

		Sisteme yeni bir ekipman ekliyor.

		Nasıl?
		1. Ekipmanın ID'sini getter ile alıyor.
		2. map.find() ile bu ID'nin zaten bulunup bulunmadığını kontrol ediyor.
		3. find() sonucu end() ise o ID bulunmamış demektir.
		4. ID yoksa insert() ile ekipmanı ekliyor. ID ve ekipmanı eklıyor
		5. ID zaten varsa eklemiyor.
*/

void MaintenanceSystem::addEquipment(Equipment equipment) {

	if (equipmentList.find(equipment.getEquipmentID()) == equipmentList.end()) {

		equipmentList.insert({ equipment.getEquipmentID(), equipment });
		return; // early return yaklasımı
	}
		throw std::runtime_error("Bu ID ile ekipman zaten mevcut!");
}

//------------------------------------------------------------------------------------------------------------------------------


/*
		Ne yapıyor?

		Verilen ID'ye sahip ekipmanı bulup adresini döndürüyor.

		Şu kısma dikkat:
			equipmentList.find(id)->second

		- find(id): İlgili map elemanını buluyor.
		- .second: O elemanın değerini, yani Equipment nesnesini temsil ediyor.
		- &: Nesnenin adresini alıyor.

		Dönüş tipi: Equipment*

		Yani fonksiyon bir Equipment nesnesinin adresini döndürüyor.

		Peki ekipman bulunamazsa? : return nullptr;

		Geçerli bir nesne adresi olmadığını belirtiyoruz.

		Neden pointer döndürüyoruz?

		Çünkü başka fonksiyonların bulduğumuz ekipman üzerinde işlem yapabilmesini istiyoruz. 
		Örneğin arıza eklemek için ekipmanın kendisine ulaşmamız gerekiyor.
*/

Equipment* MaintenanceSystem::findEquipment(int id) {

	if (equipmentList.find(id) != equipmentList.end()) {
		return &(equipmentList.find(id)->second);
	}

	throw std::runtime_error("Ekipman bulunamadi!");
}

//------------------------------------------------------------------------------------------------------------------------------

/*
		Bütün map elemanlarını dolaşıyor.

		item.first ID'yi, item.second ise ekipman nesnesini temsil ediyor.

		Bizim ihtiyacımız ekipman nesnesi olduğu için item.second üzerinden onun görüntüleme fonksiyonunu çağırıyoruz.
*/

void MaintenanceSystem::displayAllEquipment() {
	for (const auto& item : equipmentList) {
		item.second.displayFaultsAndInfo();
	}
}

//------------------------------------------------------------------------------------------------------------------------------

/*
		Ne yapıyor?

		Verilen ID'ye sahip ekipmanı sistemden siliyor.

		Önce ID'nin varlığını kontrol ediyor. Varsa:
				
				equipmentList.erase(id);

		ile o anahtara karşılık gelen map elemanını siliyor.

		Burada erase() fonksiyonuna iterator değil, doğrudan ID verdik.
*/
void MaintenanceSystem::removeEquipment(int id) {
	if (equipmentList.find(id) != equipmentList.end()) {
		equipmentList.erase(id);
		cout << "Ekipman silme islemi basarili !" << endl;
	}
	else {
		cout << "Girilen ID ye sahip ekipman yok !" << endl;
	}
}

//------------------------------------------------------------------------------------------------------------------------------

/*
		Bu fonksiyonun mantığını özellikle hatırlamanı istiyorum.
		1. Hangi ekipmana arıza ekleyeceğimizi ID ile belirliyoruz.
		2. findEquipment() ile ekipmanı arıyoruz.
		3. Dönen pointer'ın nullptr olup olmadığını kontrol ediyoruz.
		4. Ekipman varsa eq->addFault(fault) çağırıyoruz.
		5. Böylece arıza kaydı ilgili ekipmanın kendi vector'üne ekleniyor.

		(auto eq = findEquipment(equipmentID) ) = (Equipment* eq = findEquipment(equipmentID)) c++ bunu otomatik atar
*/

void MaintenanceSystem::reportFault(int equipmentID, const FaultRecord& fault) {
	
	auto eq = findEquipment(equipmentID); // bu ID ye sahıp nesne var mı kontrol et

	if (eq != nullptr) {
		eq->addFault(fault);
		cout << equipmentID << " ID'sine sahip nesneye ariza kaydi basariyla eklendi !" << endl;
		cout << endl << "----------------------------------------------------------------------" << endl;
	}
	else {
		cout << "Sistemde bu ID bulunmamaktadir !" << endl;
	}
}

//------------------------------------------------------------------------------------------------------------------------------

void MaintenanceSystem::changeFaultStatus(int equipmentID, int faultID, FaultStatus newStatus) {

	Equipment* eq = findEquipment(equipmentID);
	if (eq == nullptr) {
		cout << "ekipman bulunamadi !";
		return;
	}
	eq->changeFaultStatus(faultID, newStatus);
}

//------------------------------------------------------------------------------------------------------------------------------

/* 
	FaultRecord yerine neden string kullandık?
	

	FaultRecord bütün arıza kaydını temsil ediyor:
	- faultID
	- description
	- priority
	- status
	- maintenanceNote
	Ama biz yalnızca maintenanceNote alanını değiştirmek istiyoruz.

	Dolayısıyla fonksiyona bütün FaultRecord nesnesini göndermek gereksiz. Yalnızca değiştirmek istediğimiz veriyi, yani std::string gönderiyoruz.

	Bu, fonksiyonun sorumluluğunu daraltıyor ve gereksiz veri taşımamızı önlüyor.
*/
void MaintenanceSystem::changeMaintenanceNotes(int equipmentID, int faultID, std::string newMaintenanceNote) {

	Equipment* eq = findEquipment(equipmentID);
	if (eq == nullptr) {
		cout << "ekipman bulunamadi !";
		return;
	}
	eq->changeNewMaintenanceNote(faultID,newMaintenanceNote); }

//------------------------------------------------------------------------------------------------------------------------------

void MaintenanceSystem::saveToFile(const std::string& filename) {

	std::ofstream file(filename);

	if (!file.is_open()) {
		std::cout << "Dosya acilamadi!" << std::endl;
		return;
	}

	file << "MAINTENANCE_SYSTEM_V1" << '\n';

	file << equipmentList.size() << '\n';

	for (const auto& item : equipmentList) {

		const Equipment& equipment = item.second;

		file << equipment.getEquipmentID() << '\n';
		file << equipment.getEquipmentName() << '\n';
		file << equipment.getCategory() << '\n';

		file << equipment.getFaultRecords().size() << '\n';

		for (const FaultRecord& fault : equipment.getFaultRecords()) {

			file << fault.faultID << '\n';
			file << fault.description << '\n';
			file << static_cast<int>(fault.priority) << '\n';
			file << static_cast<int>(fault.status) << '\n';
			file << fault.maintenanceNote << '\n';
		}
	}

	file.close();

	std::cout << "Veriler dosyaya kaydedildi!" << std::endl;
}

//------------------------------------------------------------------------------------------------------------------------------

bool MaintenanceSystem::loadFromFile(const std::string& filename) {

	std::ifstream file(filename);

	if (!file.is_open()) {
		std::cout << "Dosya acilamadi!" << std::endl;
		return false;
	}

	std::string line;

	std::getline(file, line);

	if (line != "MAINTENANCE_SYSTEM_V1") {
		std::cout << "Dosya formati gecersiz!" << std::endl;
		return false;
	}

	int equipmentCount;
	file >> equipmentCount;
	file.ignore();

	for (int i = 0; i < equipmentCount; i++) {

		int equipmentID;
		std::string equipmentName;
		std::string category;

		std::getline(file, line);
		equipmentID = std::stoi(line);

		std::getline(file, equipmentName);
		std::getline(file, category);

		Equipment equipment(equipmentID, equipmentName, category);

		int faultCount;
		file >> faultCount;
		file.ignore();

		for (int j = 0; j < faultCount; j++) {

			FaultRecord fault;

			std::getline(file, line);
			fault.faultID = std::stoi(line);

			std::getline(file, fault.description);

			int priority;
			int status;

			file >> priority;
			file.ignore();

			file >> status;
			file.ignore();

			fault.priority = static_cast<FaultPriority>(priority);
			fault.status = static_cast<FaultStatus>(status);

			std::getline(file, fault.maintenanceNote);

			equipment.addFault(fault);
		}

		equipmentList.insert({ equipmentID, equipment });
	}

	file.close();

	std::cout << "Veriler dosyadan yuklendi!" << std::endl;

	return true;
}

//------------------------------------------------------------------------------------------------------------------------------