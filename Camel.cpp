#include "Camel.h"

racing::Camel::Camel(int distance) :
	LandVehicle("Camel", 10, distance, 30, new float[2] {5, 8}, 2) {}

racing::Camel::~Camel() { /*std::cout << "Camel deleted!\n";*/ }