#include "Centaur.h"

racing::internal::Centaur::Centaur(int distance) :
	LandVehicle("Centaur", 15, distance, 8, new float[1] {2}, 1) {}

racing::internal::Centaur::~Centaur() { /*std::cout << "Centaur deleted!\n";*/ }