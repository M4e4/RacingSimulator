#include "Broom.h"

racing::Broom::Broom(int distance) :
	AirVehicle("Broom", 20, distance, (1.0f - (std::floor(static_cast<float>(distance) / 1000) / 100))) {}

racing::Broom::~Broom() { /*std::cout << "Broom deleted!\n";*/ }