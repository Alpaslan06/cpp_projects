#pragma once
#include <iostream>
#include <vector>
#include "Equipment.h"



class Inventory {

private:
	std::vector<Equipment> equipmentList;


public:

	Inventory();
	bool addEquipment(Equipment equipment);
	void displayAllEquipment();

	const Equipment* findEquipment(int id);
	bool removeEquipment(int id);
	bool updateQuantity(int id, int newQuantity);







};