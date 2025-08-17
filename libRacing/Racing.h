#ifndef RACING_H
#define RACING_H

#include <vector>
#include "AllTerrainBoots.h"
#include "Broom.h"
#include "Camel.h"
#include "Centaur.h"
#include "Eagle.h"
#include "FastMovingCamel.h"
#include "FlyingCarpet.h"

namespace racing
{
	class Racing
	{
	private:
		std::string name;
		int distance;
		RacingType type;
		std::vector<Vehicle*> vehicleList;

	public:
		Racing(RacingType type, int distance);
		~Racing();

		int addVehicle(int index);
		bool checkType(Vehicle* vehicle);
		bool checkMatches(Vehicle* vehicle);

		int getSize();
		RacingType getType();
		int getDistance();
		std::string getName();
		std::vector<Vehicle*>& getList();
	};
}

#endif // !RACING_H