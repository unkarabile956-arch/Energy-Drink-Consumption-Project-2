// Energy Drink Consumption Project 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()

{
    const int TOTAL_CUSTOMERS = 16500;
	const double ENERGY_PERCENT = 0.15;
	const double CITRUS_PERCENT = 0.58;

	double energyDrinkCustomers = TOTAL_CUSTOMERS * ENERGY_PERCENT;

	double citrusEnergyDrinkCustomers = energyDrinkCustomers * CITRUS_PERCENT;

	cout << "Customers who purchase energy drinks: " << energyDrinkCustomers << endl;
	cout << "Customers who prefer citrus flavored energy drinks: " << citrusEnergyDrinkCustomers << endl;
	return 0;
}

