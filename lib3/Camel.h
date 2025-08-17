#ifndef CAMEL_H
#define CAMEL_H

#include "LandVehicle.h"

namespace racing
{
	namespace internal
	{
		class Camel : public LandVehicle
		{
		public:
			Camel(int distance);
			~Camel() override;
		};
	}
}

#endif //!CAMEL_H