#ifndef FLYINGCARPET_H
#define FLYINGCARPET_H

#include "AirVehicle.h"

namespace racing
{
	namespace internal
	{
		class FlyingCarpet : public AirVehicle
		{
		public:
			FlyingCarpet(int distance);
			~FlyingCarpet() override;
		};
	}
}

#endif //!FLYINGCARPET_H