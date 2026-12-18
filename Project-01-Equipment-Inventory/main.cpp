#include <iostream>
#include "Equipment.h"
#include "Inventory.h"

using namespace std;


int main() {

	int choice;
	Inventory inv;

	string text =  R"(
==================================
     EQUIPMENT INVENTORY SYSTEM
==================================

1. Add Equipment
2. Display All Equipment
3. Search Equipment
4. Remove Equipment
5. Update Quantity
6. Exit

Select an option:
)";

	do {

		cout << text;
		cin >> choice;

		switch (choice) {

		case 1: {
			int equipmentID;
			string equipmentName;
			string category;
			int quantity;
			bool isAvailable;

			cout << "Lutfen ekipman ID giriniz : ";
			cin >> equipmentID;
			
			cin.ignore(); // oncekı enter karakterını temızler

			cout << "Ekipman adini giriniz : ";
			getline(cin, equipmentName);

			cout << "Ekipman kategorisi giriniz : ";
			getline(cin, category);

			cout << "Ekipman adedini giriniz : ";
			cin >> quantity;
			while ( not(quantity >= 0) ) {
				cout << "adet sifir veya pozitif sayi olmalidir !";
				cin >> quantity;
			}

			cout << "Kullanilabilirlik durumunu giriniz(1/0) giriniz : ";
			cin >> isAvailable;

			Equipment new_equipment{ equipmentID, equipmentName, category, quantity , isAvailable };

			// yanı  true dönerse ID benzersızdır ekıpman eklenır
			if (inv.addEquipment(new_equipment)) {
				cout << "ekipman basariyla eklendi !";
			}
			else {
				cout << "Bu ID zaten kullaniliyor veya gecersiz ID girdiniz(negatif veya 0)";
			}

			break;
		}


		case 2: {
			inv.displayAllEquipment();
			break;
		}
		
			

		case 3: {
			int searchEquipmentID;
			cout << "lutfen aradiginiz ekipman ID giriniz : ";
			cin >> searchEquipmentID;
			const Equipment* search_equipment = inv.findEquipment(searchEquipmentID);


			if (search_equipment == nullptr) {
				cout << "boyle bir ekipman bulunamadi !";
			}
			else {
				cout << "ekipman bilgileri : " << endl;
				search_equipment->displayInfo();
			}

			break;
		}

		case 4: {

			int deleted_equipmentID;
			cout << "lutfen silmek istediginiz ekipman ID giriniz : ";
			cin >> deleted_equipmentID;

			while (deleted_equipmentID <= 0) {
				cout << "ID sıfıra esit veya kucuk olamaz !";
				cin >> deleted_equipmentID;
			}
			if (inv.removeEquipment(deleted_equipmentID)) {
				cout << deleted_equipmentID << " numarali ekipman envanterden silindi !" << endl;
			}
			else {
				cout << "Girilen ID ye ait ekipman bulunamadi !";
			}
			break;
		}

		case 5: {
			int updatedEquipmentId;
			int updated_quantity;

			cout << "miktari guncellenecek ekipman ID giriniz : ";
			cin >> updatedEquipmentId;
			while (!(inv.findEquipment(updatedEquipmentId))) {
				cout << "lutfen gecerli bir ID giriniz !";
				cin >> updatedEquipmentId;
			}
				
			cout << "lutfen yeni miktari giriniz : ";
			cin >> updated_quantity;
			bool sonuc = inv.updateQuantity(updatedEquipmentId, updated_quantity);
			
			while (!sonuc) {
				cout << "Yeni miktari giriniz: ";
				cin >> updated_quantity;

				sonuc = inv.updateQuantity(updatedEquipmentId, updated_quantity);
			}

			cout << "Miktar basariyla guncellendi!";
			
			break;
		}

		case 6:
			cout << "Programdan cikiliyor...";
			break;
		
		default:
			cout << "lutfen menudeki islemlerden birisini giriniz !";
			break;

		}
	} while (choice != 6);





	return 0;
}