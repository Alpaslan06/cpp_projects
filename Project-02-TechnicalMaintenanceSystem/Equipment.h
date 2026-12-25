#pragma once
#include <string>
#include <vector>
#include "FaultRecord.h"

class Equipment {

private:
	
	int equipmentID;
	std::string equipmentName;
	std::string category;
	std::vector<FaultRecord> faultRecords;

public:
	Equipment(int id, std::string _equipmentName, std::string _category);

	void setEquipmentID(int id);
	int getEquipmentID() const;

	void setEquipmentName(std::string name);
	std::string getEquipmentName() const;

	void setCategory(std::string _category);
	std::string getCategory() const;

	void addFault(const FaultRecord& fault);

	void displayFaultsAndInfo() const;
	
	void changeFaultStatus(int faultID, FaultStatus newStatus);
	 
	void changeNewMaintenanceNote(int faultID, std::string newMaintenanceNote);

	const std::vector<FaultRecord>& getFaultRecords() const;

};