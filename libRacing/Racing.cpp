#include "Racing.h"

racing::Racing::Racing(RacingType type, int distance) : 
	type{ type }, distance{ distance }, vehicleList{}, name{} {}

racing::Racing::~Racing()
{ 
	int size{ getSize() };

	for (int i{}; i < size; ++i)
	{
		delete vehicleList[i];
	}

	vehicleList.clear();

	/*std::cout << "Racing deleted!\n";*/
}

int racing::Racing::addVehicle(int index)
{
	Vehicle* vehicle{};

	switch (index)
	{
	case 1: vehicle = new racing::internal::AllTerrainBoots(distance); break;
	case 2: vehicle = new racing::internal::Broom(distance); break;
	case 3: vehicle = new racing::internal::Camel(distance); break;
	case 4: vehicle = new racing::internal::Centaur(distance); break;
	case 5: vehicle = new racing::internal::Eagle(distance); break;
	case 6: vehicle = new racing::internal::FastMovingCamel(distance); break;
	case 7: vehicle = new racing::internal::FlyingCarpet(distance); break;
	}

	if (checkType(vehicle)) 
	{
		name = vehicle->getName();
		if (vehicle) delete vehicle;
		vehicle = nullptr;
		return 1;
	}
	else if (checkMatches(vehicle))
	{
		name = vehicle->getName();
		if (vehicle) delete vehicle;
		vehicle = nullptr;
		return 2;
	}
	else
	{
		name = vehicle->getName();
		vehicleList.push_back(vehicle);
		return 0;
	}

}

bool racing::Racing::checkType(Vehicle* vehicle)
{
	return !((type == vehicle->getType()) || (type == RacingType::All));
}

bool racing::Racing::checkMatches(Vehicle* vehicle)
{
	int size{ getSize() };
	bool coincidence{ false };

	for (int i{}; i < size; ++i)
	{
		if (vehicle->getName() == vehicleList[i]->getName())
		{
			coincidence = true;
			break;
		}
	}
	return coincidence;
}

std::vector<racing::Vehicle*>& racing::Racing::getList()
{
	int size{ getSize() };
	Vehicle* tmp{ vehicleList[0] };

	for (int i{}; i < size - 1; ++i)
	{
		int j{ i + 1 };
		for (; j < size; ++j)
		{
			if (vehicleList[i]->run() > vehicleList[j]->run())
			{
				tmp = vehicleList[i];
				vehicleList[i] = vehicleList[j];
				vehicleList[j] = tmp;
			}
		}
	}
	return vehicleList;
}

int racing::Racing::getSize() { return static_cast<int>(vehicleList.size()); }

racing::RacingType racing::Racing::getType() { return type; }

int racing::Racing::getDistance() { return distance; }

std::string racing::Racing::getName() { return name; }