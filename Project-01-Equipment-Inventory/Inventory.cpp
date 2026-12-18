#include "Inventory.h"
using namespace std;

// constructor
Inventory::Inventory() {

}


// add equipment
bool Inventory::addEquipment(Equipment equipment) {

	if (findEquipment(equipment.getEquipmentID())) {
		return false;
	}
	if (equipment.getEquipmentID() <= 0) {
		return false;
	}
	equipmentList.push_back(equipment);
	return true;
}

// view all vector
void Inventory::displayAllEquipment() {
	for (const Equipment& equipment : equipmentList) {
		equipment.displayInfo();
	}
}

// find equipment - fonskıyonun donus tıpı nesne adresi
const Equipment* Inventory::findEquipment(int id) {
	for (const Equipment& equipment : equipmentList) {
		if (equipment.getEquipmentID() == id) {
			return &equipment;//  nesne bulunursa adresini dönüyor
		}
	}
	return nullptr;
}

// benım sılme fonksıyonum
/*
// remove equipment
bool Inventory::removeEquipment(int id) {
	int sayac = 0;
	for (Equipment& equipment : equipmentList) {

		if (equipment.getEquipmentID() == id) {
			equipmentList.erase(equipmentList.begin() + sayac);
			return true;
		}

		sayac++;
	}
	return false;
}
*/

bool Inventory::removeEquipment(int id) {

	for (vector<Equipment>::iterator it = equipmentList.begin();
		it != equipmentList.end(); ++it) {

		if (it->getEquipmentID() == id) {
			equipmentList.erase(it);
			return true;
		}
	}
	return false;
}

bool Inventory::updateQuantity(int id, int newQuantity) {

	if (newQuantity <= 0) {
		cout << "adet negatif ya da sifir olamaz !";
		return false;
	}

	for (vector<Equipment>::iterator it = equipmentList.begin();
		it != equipmentList.end(); ++it) {

		if ((it->getEquipmentID() == id)) {
			it->setQuantity(newQuantity);
			return true;
		}
	}
	return false;
}
