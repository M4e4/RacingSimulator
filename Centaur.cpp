#include "Centaur.h"

racing::Centaur::Centaur(int distance) :
	LandVehicle("Centaur", 15, distance, 8, new float[1] {2}, 1) {}

racing::Centaur::~Centaur() { /*std::cout << "Centaur deleted!\n";*/ }