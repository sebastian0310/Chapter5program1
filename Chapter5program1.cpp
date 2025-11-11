/*Program file name: Chapter5program1
Programmer: Sebastian Rollings
Date: November 2025
Requirements: Write a program that will predict the size of a population of organisms.
The program should ask the user for the starting number of organisms, their average daily
population increase (as a percentage), and the number of days they will multiply.
A loop should display the size of the population for each day.
*/

#include <iostream>
#include <iomanip>

int main() {
	double startingOrganismNumber;
	double averagePopulationIncrease;
	double numberOfDays;

	do {
		std::cout << "Enter the starting number of organisms (number cannot be lower than 2):";
		std::cin >> startingOrganismNumber;
		if (startingOrganismNumber < 2) {
			std::cout << "The number must be 2 or higher.";
		}
	} while (startingOrganismNumber < 2);

	do {
		std::cout << "Enter the average population increase per day (as a percentage):";
		std::cin >> averagePopulationIncrease;
		if (averagePopulationIncrease < 0) {
			std::cout << "The number must be no lower than 0.";
		}
	} while (averagePopulationIncrease < 0);

	do {
		std::cout << "Enter the number of days that they will multiply:";
		std::cin >> numberOfDays;
		if (numberOfDays < 1) {
			std::cout << "The number must be no lower than one.";
		}
	} while (numberOfDays < 1);

	double dailyIncrease = 1 + (averagePopulationIncrease / 100);
	double population = startingOrganismNumber;

	std::cout << "\nResults:"<<std::endl;
	std::cout << "Day" << 0 << ":" << std::fixed << std::setprecision(2) << population << std::endl;

	for (int day = 1; day <= numberOfDays; ++day) {
		population *= dailyIncrease;
		std::cout << "Day" << day << ":" << std::fixed << std::setprecision(2) << population << std::endl;
	}
	return 0;

}
