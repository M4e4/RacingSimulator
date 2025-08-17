#ifndef BROOM_H
#define BROOM_H

#include "AirVehicle.h"

namespace racing
{
	namespace internal
	{
		class Broom : public AirVehicle
		{
		public:
			Broom(int distance);
			~Broom() override;
		};
	}
}

#endif //!BROOM_H