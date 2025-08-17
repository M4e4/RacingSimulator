#include "AirVehicle.h"

racing::internal::AirVehicle::AirVehicle(std::string name, int speed, int distance, float coeff) : 
	Vehicle(name, speed, distance, racing::RacingType::AirMode),
	coeff{coeff} {}

racing::internal::AirVehicle::~AirVehicle() { /*std::cout << "AirVehicle deleted!\n";*/ }

float racing::internal::AirVehicle::run()
{
	float totalTime{ static_cast<float>(distance) * coeff };
	totalTime /= speed;
	return totalTime;
}