#include "FastMovingCamel.h"

racing::FastMovingCamel::FastMovingCamel(int distance) :
	LandVehicle("Fast moving camel", 40, distance, 10, new float[3] {5.0f, 6.5f, 8.0f}, 3) {}

racing::FastMovingCamel::~FastMovingCamel() { /*std::cout << "FastMovingCamel deleted!\n";*/ }