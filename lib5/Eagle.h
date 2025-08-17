#ifndef EAGLE_H
#define EAGLE_H

#include "AirVehicle.h"

namespace racing
{
	namespace internal
	{
		class Eagle : public AirVehicle
		{
		public:
			Eagle(int distance);
			~Eagle() override;
		};
	}
}

#endif //!EAGLE_H