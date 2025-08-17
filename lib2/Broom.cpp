#include "Broom.h"

racing::internal::Broom::Broom(int distance) :
	AirVehicle("Broom", 20, distance, (1.0f - (std::floor(static_cast<float>(distance) / 1000) / 100))) {}

racing::internal::Broom::~Broom() { /*std::cout << "Broom deleted!\n";*/ }