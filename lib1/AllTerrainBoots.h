#ifndef ALLTERRAINBOOTS_H
#define ALLTERRAINBOOTS_H

#include "LandVehicle.h"

namespace racing
{
	namespace internal
	{
		class AllTerrainBoots : public LandVehicle
		{
		public:
			AllTerrainBoots(int distance);
			~AllTerrainBoots() override;
		};
	}
}

#endif //!ALLTERRAINBOOTS_H