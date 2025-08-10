#include "Eagle.h"

racing::Eagle::Eagle(int distance) :
	AirVehicle("Eagle", 8, distance, 0.94f) {}

racing::Eagle::~Eagle() { /*std::cout << "Eagle deleted!\n";*/ }