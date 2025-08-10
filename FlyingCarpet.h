#ifndef FLYINGCARPET_H
#define FLYINGCARPET_H

#include "AirVehicle.h"

namespace racing
{
	class FlyingCarpet : public AirVehicle
	{
	public:
		FlyingCarpet(int distance);
		~FlyingCarpet() override;
	};
}

#endif //!FLYINGCARPET_H