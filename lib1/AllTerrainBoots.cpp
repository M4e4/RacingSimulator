#include "AllTerrainBoots.h"

racing::internal::AllTerrainBoots::AllTerrainBoots(int distance) :
	LandVehicle("All terrain boots", 6, distance, 60, new float[2] {10, 5}, 2) {}

racing::internal::AllTerrainBoots::~AllTerrainBoots() { /*std::cout << "AllTerrainBoots deleted!\n";*/ }