#include "Vehicle.h"

racing::Vehicle::Vehicle(std::string name, int speed, int distance, RacingType type) :
	name{ name }, speed{ speed }, distance{ distance }, type{ type } {}

racing::Vehicle::~Vehicle() { /*std::cout << "Vehicle deleted!\n";*/ }

racing::RacingType racing::Vehicle::getType()
{
	return type;
}

std::string racing::Vehicle::getName()
{
	return name;
}