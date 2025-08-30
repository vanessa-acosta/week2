#include<iostream>
using namespace std;
int main()
{
	// define variable
	float price, dis;
	float result;
 
	cout << "Enter the price of your item: $";
	cin >> price;
	dis = price * .20;

	// process phase
	result = price - dis;
	cout << "Final price is: $" << result << endl;
	cout << "(Includes 20% discount)" << endl;

	return 0;

}