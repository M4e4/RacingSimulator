#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>

namespace racing
{
	enum class RacingType
	{
		LandMode = 1,
		AirMode,
		All
	};

	class Vehicle
	{
	protected:
		std::string name;
		int speed;
		int distance;
		RacingType type;

		Vehicle(std::string name, int speed, int distance, RacingType type);

	public:
		virtual ~Vehicle();

		virtual float run() = 0;

		RacingType getType();
		std::string getName();
	};
}

#endif //!VEHICLE_H