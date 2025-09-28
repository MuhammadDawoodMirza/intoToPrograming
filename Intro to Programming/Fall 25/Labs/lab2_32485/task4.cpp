#include <iostream>
using namespace std;
int main() {
	int per, mask;
	string r1, w1, e1;
	cout << "Enter current permissions (0-7): ";
	cin >> per;
	r1 = (per & 4)? "True" : "False";
	w1 = (per & 2)? "True" : "False";
	e1 = (per & 1)? "True" : "False";
	cout << "\nCurrent Permissions:";
	cout << "\nRead  : " << r1;
	cout << "\nWrite : " << w1;
	cout << "\nExec  : " << e1;

	cout << "\n\nEnter toggle mask (0-7): ";
	cin >> mask;
	per ^= mask;
	r1 = (per & 4)? "True" : "False";
	w1 = (per & 2)? "True" : "False";
	e1 = (per & 1)? "True" : "False";
	cout << "\nNew Permissions after toggling:";
	cout << "\nRead  : " << r1;
	cout << "\nWrite : " << w1;
	cout << "\nExec  : " << e1;
	

return 0;
}