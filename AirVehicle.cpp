#include "AirVehicle.h"

racing::AirVehicle::AirVehicle(std::string name, int speed, int distance, float coeff) : 
	Vehicle(name, speed, distance, racing::RacingType::AirMode),
	coeff{coeff} {}

racing::AirVehicle::~AirVehicle() { /*std::cout << "AirVehicle deleted!\n";*/ }

float racing::AirVehicle::run()
{
	float totalTime{ static_cast<float>(distance) * coeff };
	totalTime /= speed;
	return totalTime;
}