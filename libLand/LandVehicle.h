#ifndef LANDVEHICLE_H
#define LANDVEHICLE_H

#include "Vehicle.h"

namespace racing
{
	namespace internal
	{
		class LandVehicle : public Vehicle
		{
		protected:
			int runningTime;
			float* restTime;
			int restStages;

			LandVehicle(std::string name, int speed, int distance, int runningTime, float* restTime, int restStages);

		public:
			~LandVehicle() override;

			float run() override;
		};
	}
}

#endif //!LANDVEHICLE_H