// Energy Drink Consumption Project 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()

{
	// Constants provided in the problem
    const int TOTAL_CUSTOMERS = 16500; 
	const double ENERGY_PERCENT = 0.15;
	const double CITRUS_PERCENT = 0.58;
	
    // Calculate the number of customers who purchase energy drinks
	double energyDrinkCustomers = TOTAL_CUSTOMERS * ENERGY_PERCENT;
	
	// Calculate the number of energy drink customers who prefer citrus-flavored drinks
	double citrusEnergyDrinkCustomers = energyDrinkCustomers * CITRUS_PERCENT;

	cout << "Customers who purchase energy drinks: " << energyDrinkCustomers << endl;
	cout << "Customers who prefer citrus flavored energy drinks: " << citrusEnergyDrinkCustomers << endl;
	return 0;
}

