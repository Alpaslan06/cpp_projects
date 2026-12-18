#pragma once
#include <iostream>
#include <string>


class Equipment {

private:

	int equipmentID;
	std::string equipmentName;
	std::string category;
	int quantity;
	bool isAvailable;

public:

	// constructor
	Equipment(int _equipmentID, 
		std::string _equipmentName,
		std::string _category,
			  int _quantity,
			  bool _isAvailable);

	// getter-setter
	void setEquipmentID(int _id);
	int getEquipmentID() const;

	void setEquipmentName(std::string _name);
	std::string getEquipmentName() const;

	void setCategory(std::string _category);
	std::string getCategory() const;

	void setQuantity(int _quantity);
	int getQuantity() const;

	void setIsAvailable(bool _isAvailable);
	bool getIsAvailable() const;

	void displayInfo() const;


};
