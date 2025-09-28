#include <iostream>
using namespace std;
int main() {
	double cel;
	string temp;
	cout << "Enter the current temperature in Celsius: ";
	cin >> cel;
	temp = (cel < 15)? "Cold" : (cel <= 25)? "Moderate" : "Hot";
	cout << temp;

return 0;
}