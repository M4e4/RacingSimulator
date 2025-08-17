#include "LandVehicle.h"

racing::internal::LandVehicle::LandVehicle(std::string name, int speed, int distance, int runningTime, float* restTime, int restStages) :
	Vehicle(name, speed, distance, RacingType::LandMode),
	runningTime{ runningTime }, restTime{ restTime }, restStages{ restStages } {}

racing::internal::LandVehicle::~LandVehicle()
{
	//std::cout << "LandVehicle deleted!\n";
	delete[] restTime;
}

float racing::internal::LandVehicle::run()
{
	float totalTime{ static_cast<float>(distance) / speed };
	int restCount = static_cast<int>(std::ceil(totalTime / runningTime));

	for (int i{}, j{}; i < restCount - 1; ++i)
	{
		totalTime += restTime[j];
		if (j < restStages - 1) { ++j; }
	}
	return totalTime;
}