#include<iostream>
using namespace std;
int main()
{
	// define variable
	float qty, price;
	float extprice;

	// input phase
	cout << "Enter quantity: ";
	cin >> qty;
	cout << "Enter unit price: $";
	cin >> price;
	

	//process phase
	extprice = qty * price;
	cout << "Extended price is: $" << extprice << endl;

	return 0;
	
}