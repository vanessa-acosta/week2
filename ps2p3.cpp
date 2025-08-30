#include<iostream>
using namespace std;
int main()
{
	// define variable
	float l, w;
	float result, p;

	cout << "Enter the length of the rectangle: ";
	cin >> l;
	cout << "Enter the width of the rectangle: ";
	cin >> w;

	//process phase
	result = l * w;
	cout << "L x W is : " << result << endl;
	p = 2 * l + 2 * w;
	cout << "The perimeter of the rectangle is: " << p << endl;

	return 0;


}