#pragma once
#include "Equipment.h"

using namespace std;
// Constructor
// Bir class'ın dışında üye fonksiyon tanımlarken hangi 
// class'a ait olduğunu belirtmelisin. !!!!
Equipment::Equipment(int _equipmentID,string _equipmentName,string _category,int _quantity,bool _isAvailable) {
	equipmentID = _equipmentID;
	equipmentName = _equipmentName;
	category = _category;
	quantity = _quantity;
	isAvailable = _isAvailable;
}

// ekrana yazdırma
void Equipment::displayInfo() const{
	cout << "Equipment ID : " << equipmentID << endl
		<< "Equipment Name : " << equipmentName << endl
		<< "Category : " << category << endl
		<< "Quantity : " << quantity << endl
		<< "Situation : ";
	if (isAvailable) {
		cout << "Available";
		}
	else {
		cout << "Unavailable";
	}
		cout << endl << endl;	 
}

// getter-setter
void Equipment::setEquipmentID(int _id) {
	Equipment::equipmentID = _id;
}
int Equipment::getEquipmentID()  const {
	return Equipment::equipmentID;
}

void Equipment::setEquipmentName(string _name) {
	Equipment::equipmentName = _name;
}
string Equipment::getEquipmentName()  const {
	return Equipment::equipmentName;
}

void Equipment::setCategory(string _category) {
	Equipment::category = _category;
}
string Equipment::getCategory()  const {
	return Equipment::category;
}

void Equipment::setQuantity(int _quantity) {
	Equipment::quantity = _quantity;
}
int Equipment::getQuantity()  const {
	return Equipment::quantity;
}

void Equipment::setIsAvailable(bool _isAvailable) {
	Equipment::isAvailable = _isAvailable;
}
bool Equipment::getIsAvailable()  const {
	return Equipment::isAvailable;
}