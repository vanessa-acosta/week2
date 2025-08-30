#include<iostream>
using namespace std;
int main()
{
	// define variable
	float hrs, payrate;
	string lname;
	float grosspay;

	// input phase
	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your hours worked: ";
	cin >> hrs;
	cout << "Enter your pay rate: ";
	cin >> payrate;

	// process phase
	grosspay = hrs * payrate;
	cout << lname << "'s grosspay is: $" << grosspay << endl;

	return 0;

}