//============================================================================
// Name        : PersonalInfo.cpp
// Author      : Anita Rashidian
// Description : CSC 450 Mod 1 - Dispay info for a fictional person
//============================================================================

#include <iostream>
#include <string>

using namespace std;

int main() {
	// store the fictional persons info
	string firstName = "Eric";
	string lastName = "Cartman";
	string streetAddress = "28201 E. Bonanza St.";
	string city = "Southpark";
	string zipCode = "02345";

	// Display the information
	cout << "First Name: " << firstName << endl;
	cout << "Last Name: " << lastName << endl;
	cout << "Street Address: " << streetAddress << endl;
	cout << "City: " << city << endl;
	cout << "Zip Code: " << zipCode << endl;

	return 0;
}
