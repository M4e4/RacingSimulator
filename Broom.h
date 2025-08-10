#ifndef BROOM_H
#define BROOM_H

#include "AirVehicle.h"

namespace racing
{
	class Broom : public AirVehicle
	{
	public:
		Broom(int distance);
		~Broom() override;
	};
}

#endif //!BROOM_H