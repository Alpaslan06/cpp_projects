#include "Equipment.h"
#include <iostream>
#include <stdexcept>
using namespace std;

// constructor
Equipment::Equipment(int id,std::string _equipmentName,std::string _category) {
	equipmentID = id;
	equipmentName = _equipmentName;
	category = _category;
}

// add fault, struct nesnelerini vectore eleman olarak ekliyoruz
void Equipment::addFault(const FaultRecord& fault) {

	faultRecords.push_back(fault);

}

void Equipment::changeFaultStatus(int faultID, FaultStatus newStatus) {
	
	for (FaultRecord& fault : faultRecords) {
		if (faultID == fault.faultID) {
			fault.status = newStatus;
			cout << fault.faultID << " numarali HATA ID sine sahip Ekipmanin ariza durumu degistirildi !" << endl << endl;
			return; // break yerıne return ıle fonksıyondan cıktık boylece alttakı throw calısmaz 
		}
	}
	throw std::runtime_error("Ariza kaydi bulunamadi!");
}

void Equipment::changeNewMaintenanceNote(int faultID, std::string newMaintenanceNote) {
	
	for (FaultRecord& fault : faultRecords) {
		if (faultID == fault.faultID) {
			fault.maintenanceNote += " | yeni eklenen bakim notu : ";
			fault.maintenanceNote += newMaintenanceNote;
			cout << fault.faultID << " numarali HATA ID sine sahip ekipmanin bakim notu guncellendi !" << endl << endl;
			break;
		}}}

void Equipment::displayFaultsAndInfo() const{

	std::cout << "Equipment ID: " << equipmentID << '\n';
	std::cout << "Equipment Name: " << equipmentName << '\n';
	std::cout << "Category: " << category << '\n';
	
	if (faultRecords.empty()) {
		cout << "Bu ekipmana dair bir ariza kaydi bulunmamaktadir !";
	}
	else {
		for (const FaultRecord& fault : faultRecords) {

			std::cout << "\nFault ID: " << fault.faultID << '\n';
			std::cout << "Description: " << fault.description << '\n';
			std::cout << "Priority: " << static_cast<int>(fault.priority) << '\n';
			std::cout << "Status: " << static_cast<int>(fault.status) << '\n';
			std::cout << "Maintenance Note: " << fault.maintenanceNote << '\n';

		}
	}
	cout << endl << "----------------------------------------------------------------------" << endl;
}


void Equipment::setEquipmentID(int id) {
	equipmentID = id;
}
int Equipment::getEquipmentID() const{
	return equipmentID;
}

void Equipment::setEquipmentName(std::string name) {
	equipmentName = name;
}
std::string Equipment::getEquipmentName() const{
	return equipmentName;
}

void Equipment::setCategory(std::string _category) {
	category = _category;
}

std::string Equipment::getCategory() const{
	return category;
}

const std::vector<FaultRecord>& Equipment::getFaultRecords() const {
	return faultRecords;
}

