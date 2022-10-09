//----------------------------------------------------------
//  Name: Robert Bennethum
//  E-mail Address: rmb6287@psu.edu
//  Class: CMPSC 121 
//  Project # Homework 4
//  Due Date: October 20
//  Brief Project Description: Make a simple cash register
//----------------------------------------------------------

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	//initilize variables
	int customers = 0;
	float mealPrice, tax, total, tendered, grandTotal = 0;
	static float TAXRATE = .08;
	bool custLoop = true, answerValid = false;
	char ans;

	cout << "*** Lakeview Restaurant ***" << endl << endl;
	while (custLoop) //loop to allow program to run again
	{
		cout << "Do you want to process a customer ?" << endl;
		answerValid = false; //set loop varible
		while (answerValid == false) //check if answer is valid
		{
			cout << "Enter N/n for No and Y/y for Yes: ";
			cin >> ans;
			if (ans == 'y' || ans == 'Y')
			{
				answerValid = true; //end loop
				customers += 1; //add to counter for amount of customers
			}
			else if (ans == 'n' || ans == 'N')
			{
				answerValid = true; //end loop
				custLoop = false; // end program run loop
			}
			else
			{
				cout << "Error..." << endl;
			}
		}
		if (custLoop == false) //check if shoud continue
			break;
		answerValid = false;
		while (answerValid == false) //check if answer is valid
		{
			cout << "Enter the price of the meal: $"; 
			cin >> mealPrice;
			if (mealPrice < 1) // check to see if price is less than $1
				cout << "Error..." << endl;
			else
				answerValid = true;

		}
		//Do Calculations
		cout.precision(2); //sets to 2 decimals
		tax = TAXRATE * mealPrice;
		total = mealPrice + tax;
		grandTotal += total;

		//Print Calculations
		cout << endl;
		cout << fixed << setw(25) << left << "Price of Meal:" << "$" << mealPrice << endl;
		cout << fixed << setw(25) << left << "Tax:" << "$" << tax << endl;
		cout << fixed << setw(25) << left << "Total Amount:" << "$" << total << endl << endl;

		//Find Tendered
		answerValid = false;
		while (answerValid == false) // check if valid result
		{
			cout << "Enter amount tendered:   $";
			cin >> tendered;
			if (tendered >= total) // see if tendered is less than the total price
				answerValid = true;
			else
				cout << "Error..." << endl;
		}
		//Print change
		cout << endl;
		cout << fixed << setw(25) << left << "Amount Tendered:" << "$" << tendered << endl;
		cout << fixed << setw(25) << left << "Total Amount:" << "$" << total << endl;
		cout << "---------------------------------" << endl;
		cout << fixed << setw(25) << left << "Change:" << "$" << (tendered - total) << endl;
	}
	//print out program end grand totals
	cout.precision(2);
	cout << endl << "Grand Totals:" << endl;
	cout << fixed << setw(25) << left << "Total Customers: " << customers << endl;
	cout << fixed << setw(25) << left << "Total Receipts:  " << "$" << grandTotal << endl;
	cout << "*** Thank You ***" << endl;


	return 0;
}