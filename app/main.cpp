#include "RacingSimulator.h"

int main()
{
	int selector{};
	racing::RacingType racingType{};
	std::vector<racing::Vehicle*> participants{};




	while (selector != 2)
	{
		std::cout <<
			"Welcome to the racing simulator!\n"
			"1. Lend vehicle race\n"
			"2. Air vehicle race\n"
			"3. Race of all vehicles\n"
			"Select race type: ";
		std::cin >> selector;
		system("cls");

		if ((selector < 1) || (selector > 3)) { continue; }
		



		while (true)
		{
			int distance{};

			std::cout << "Indicate the distance (positive number): ";
			std::cin >> distance;
			system("cls");

			if (distance < 1) { continue; }

			racing::Racing track(static_cast<racing::RacingType>(selector), distance);




			std::string names{};

			while (true)
			{
				if (track.getSize() < 2)
				{
					std::cout <<
						"At least 2 vehicles must be registered!\n"
						"1. Register vehicle\n"
						"Select item: ";
					std::cin >> selector;
					system("cls");

					if ((selector < 1) || (selector > 1)) { continue; }
				}
				else
				{
					std::cout <<
						"1. Register vehicle\n"
						"2. Start the race\n"
						"Select item: ";
					std::cin >> selector;
					system("cls");

					if ((selector < 1) || (selector > 2)) { continue; }
					if (selector == 2) { break; }
				}




				while (true)
				{
					std::cout <<
						((track.getType() == racing::RacingType::LandMode) ? "Land vehicle race" :
						(track.getType() == racing::RacingType::AirMode) ? "Air vehicle race" :
						(track.getType() == racing::RacingType::All) ? "Race of all vehicle" : "Unknown type") << ". Distance: " << track.getDistance() <<
						(names.empty() ? "\n" : "\nRegistred vehicle: " + names + '\n') <<
						"1. All terrain boots\n"
						"2. Broom\n"
						"3. Camel\n"
						"4. Centaur\n"
						"5. Eagle\n"
						"6. Fast moving camel\n"
						"7. Flying carpet\n"
						"0. Complete registration\n"
						"Select item: ";
					std::cin >> selector;
					system("cls");

					if ((selector < 0) || (selector > 7)) { continue; }
					if (selector == 0) { break; }

					switch (track.addVehicle(selector))
					{
					case 0:
					{
						names += names.empty() ? track.getName() : ", " + track.getName();
						std::cout << track.getName() << " successfully registered!\n";
						break;
					}
					case 1:
					{
						std::cout << "Not suitable vehicle!\n";
						break;
					}
					case 2:
					{
						std::cout << track.getName() << " already registered!\n";
						break;
					}
					}
				}
			}

			std::cout << "Race results: \n";

			for (int i{}; i < track.getSize(); ++i)
			{
				std::cout << (i + 1) << ". " << track.getList()[i]->getName() << ". Time: " << track.getList()[i]->run() << std::endl;
			}
			break;
		}

		while (true)
		{
			std::cout << std::endl <<
				"1. Repeat\n"
				"2. Exit\n"
				"Select item: ";
			std::cin >> selector;
			system("cls");

			if ((selector < 1) || (selector > 2)) { continue; }
			break;
		}
	}
	return 0;
}