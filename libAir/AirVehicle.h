#ifndef AIRVEHICLE_H
#define AIRVEHICLE_H

#include "Vehicle.h"

namespace racing
{
	namespace internal
	{
		class AirVehicle : public Vehicle
		{
		protected:
			float coeff;

		public:
			AirVehicle(std::string name, int speed, int distance, float coeff);
			~AirVehicle() override;

			float run() override;
		};
	}
}

#endif //!AIRVEHICLE_H