#include <iostream>
#include <string>
#include <exception>

#include "Equipment.h"
#include "MaintenanceSystem.h"

using namespace std;

int main() {

    string menu = R"(
==================================================
       TECHNICAL MAINTENANCE MANAGEMENT SYSTEM
==================================================

  1. Ekipman ekle
  2. Ekipmanlari listele
  3. Ekipman ara
  4. Ekipman sil
  5. Ariza bildir
  6. Ariza durumunu guncelle
  7. Bakim notu ekle
  8. Verileri dosyaya kaydet
  9. Dosyadan verileri yukle
  10. Programdan cik

==================================================
  Seciminiz: )";

    MaintenanceSystem system;
    int secim;

    do {

        cout << menu;
        cin >> secim;

        switch (secim) {

        case 1: {
            int equipment_id;
            string equipment_name;
            string equipment_category;

            cout << "Ekipman ID sini giriniz: ";
            cin >> equipment_id;

            cin.ignore();

            cout << "Ekipman adini giriniz: ";
            getline(cin, equipment_name);

            cout << "Ekipman kategorisini giriniz: ";
            getline(cin, equipment_category);

            Equipment eq(equipment_id, equipment_name, equipment_category);

            try {
                system.addEquipment(eq);
                cout << "Ekipman basariyla eklendi!" << endl;
            }
            catch (const exception& e) {
                cerr << "Hata yakalandi: " << e.what() << endl;
            }

            break;
        }

        case 2: {
            system.displayAllEquipment();
            break;
        }

        case 3: {
            int equipment_id;

            cout << "Aranacak ekipmanin ID sini giriniz: ";
            cin >> equipment_id;

            try {
                Equipment* eq = system.findEquipment(equipment_id);
                eq->displayFaultsAndInfo();
            }
            catch (const exception& e) {
                cerr << "Hata: " << e.what() << endl;
            }

            break;
        }

        case 4: {
            int silinecek_id;

            cout << "Silinecek elemanin ID sini giriniz: ";
            cin >> silinecek_id;

            system.removeEquipment(silinecek_id);
            break;
        }

        case 5: {
            int equipment_id;
            int faultPriotry, faultStatus;

            cout << "Ariza eklenecek ekipman ID: ";
            cin >> equipment_id;

            FaultRecord fault;

            cout << "Ariza ID'sini giriniz: ";
            cin >> fault.faultID;

            cin.ignore();

            cout << "Ariza aciklamasini giriniz: ";
            getline(cin, fault.description);

            cout << "Hata oncelik degerini giriniz\n"
                << "Low-0\nMedium-1\nHigh-2\nCritical-3\n"
                << "Isleminiz: ";
            cin >> faultPriotry;

            cout << "Ariza durumunu giriniz\n"
                << "Open-0\nInProgress-1\nResolved-2\n"
                << "Isleminiz: ";
            cin >> faultStatus;

            fault.priority = static_cast<FaultPriority>(faultPriotry);
            fault.status = static_cast<FaultStatus>(faultStatus);

            cin.ignore();

            cout << "Bakim notunu giriniz: ";
            getline(cin, fault.maintenanceNote);

            system.reportFault(equipment_id, fault);

            break;
        }

        case 6: {
            int equipmentID, faultID, newStatus;

            cout << "Ekipman ID giriniz: ";
            cin >> equipmentID;

            cout << "Hata ID giriniz: ";
            cin >> faultID;

            cout << "Ariza durumunu giriniz.\n"
                << "0 -> Open\n1 -> InProgress\n2 -> Resolved\n";
            cin >> newStatus;

            FaultStatus status = static_cast<FaultStatus>(newStatus);

            system.changeFaultStatus(equipmentID, faultID, status);

            break;
        }

        case 7: {
            int equipmentID, faultID;
            string newMaintenanceNote;

            cout << "Ekipman ID giriniz: ";
            cin >> equipmentID;

            cout << "Ariza ID giriniz: ";
            cin >> faultID;

            cin.ignore();

            cout << "Yeni bakim notunu giriniz: ";
            getline(cin, newMaintenanceNote);

            system.changeMaintenanceNotes(
                equipmentID,
                faultID,
                newMaintenanceNote
            );

            break;
        }

        case 8: {
            system.saveToFile("maintenance_data.txt");
            break;
        }

        case 9: {
            if (system.loadFromFile("maintenance_data.txt")) {
                cout << "Veriler dosyadan basariyla yuklendi!" << endl;
            }
            else {
                cout << "Dosyadan veri yuklenemedi!" << endl;
            }

            break;
        }

        case 10:
            cout << "Programdan cikiliyor..." << endl;
            break;

        default:
            cout << "Gecersiz secim!" << endl;
        }

    } while (secim != 10);

    return 0;
}
