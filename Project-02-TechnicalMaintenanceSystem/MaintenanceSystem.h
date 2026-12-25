#pragma once
#include <map>
#include "Equipment.h"
#include <string>

class MaintenanceSystem {

private:
	//		id    ekipman çifti alır
	std::map<int, Equipment> equipmentList;

public:
	void addEquipment(Equipment equipment);
	Equipment* findEquipment(int id);
	void displayAllEquipment();
	void removeEquipment(int id);
	void reportFault(int equipmentID, const FaultRecord& fault);
	void changeFaultStatus(int equipmentID, int faultID, FaultStatus newStatus);
	void changeMaintenanceNotes(int equipmentID, int faultID, std::string newMaintenanceNote);
	void saveToFile(const std::string& filename);
	bool loadFromFile(const std::string& filename);
};
