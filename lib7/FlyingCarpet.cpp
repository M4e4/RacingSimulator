#include "FlyingCarpet.h"

racing::internal::FlyingCarpet::FlyingCarpet(int distance) :
	AirVehicle("Flying carpet", 10, distance, (distance < 1000 ? 1.0f : distance < 5000 ? 0.97f : distance <= 10000 ? 0.9f : 0.95f)) {}

racing::internal::FlyingCarpet::~FlyingCarpet() { /*std::cout << "Flying carpet deleted!\n";*/ }