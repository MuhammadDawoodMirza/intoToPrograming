#include <iostream>
#include <cmath>
using namespace std;
int main() {
unsigned int num;
int shift_amount;
cout << "Enter raw sensor data (unsigned int): ";
cin >> num;
cout << "Enter shift amount (int): ";
cin >> shift_amount;

if (num > 99 && num < 501){
cout << "Amplified value (right shift): " << (num>>shift_amount);
}
else {
cout << "Amplified value (left shift): " << (num<<shift_amount);
}
return 0;
}