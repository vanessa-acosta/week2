#include<iostream>
using namespace std;
int main()
{
	// define variable
	float cr, lfee;
	string lname;
	float tuit;

	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your credit hours: ";
	cin >> cr;


	// process phase
	lfee = 100;
	tuit = (cr * 250) + lfee;
	cout << lname << "'s total tuition amount: $" << tuit << endl;
	cout << "(Includes $100 lab fee)" << endl;
	

	return 0;

}