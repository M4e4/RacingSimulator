#include "Eagle.h"

racing::internal::Eagle::Eagle(int distance) :
	AirVehicle("Eagle", 8, distance, 0.94f) {}

racing::internal::Eagle::~Eagle() { /*std::cout << "Eagle deleted!\n";*/ }