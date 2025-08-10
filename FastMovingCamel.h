#ifndef FASTMOVINGCAMEL_H
#define FASTMOVINGCAMEL_H

#include "LandVehicle.h"

namespace racing
{
	class FastMovingCamel : public LandVehicle
	{
	public:
		FastMovingCamel(int distance);
		~FastMovingCamel() override;
	};
}

#endif //!FASTMOVINGCAMEL_H