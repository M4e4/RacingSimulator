#include "Camel.h"

racing::internal::Camel::Camel(int distance) :
	LandVehicle("Camel", 10, distance, 30, new float[2] {5, 8}, 2) {}

racing::internal::Camel::~Camel() { /*std::cout << "Camel deleted!\n";*/ }