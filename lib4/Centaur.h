#ifndef CENTAUR_H
#define CENTAUR_H

#include "LandVehicle.h"

namespace racing
{
	namespace internal
	{
		class Centaur : public LandVehicle
		{
		public:
			Centaur(int distance);
			~Centaur() override;
		};
	}
}

#endif //!CENTAUR_H