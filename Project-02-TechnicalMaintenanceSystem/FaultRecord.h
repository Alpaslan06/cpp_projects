#pragma once
#include <string>

enum class FaultStatus {
	Open,
	InProgress,
	Resolved
};

enum class FaultPriority {
	Low,
	Medium,
	High,
	Critical
};

struct FaultRecord {
	int faultID;
	std::string description;
	FaultPriority priority;
	FaultStatus status;
	std::string maintenanceNote;
};