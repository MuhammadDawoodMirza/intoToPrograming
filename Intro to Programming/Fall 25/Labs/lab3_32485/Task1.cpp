#include <iostream>
#include <cmath>
using namespace std;
int main() {

// Assigning
int a;
float r,l,lt;
string shape;

//Initial msg (same for if & switch)
cout << "1. Circle\n2. Square\n3. Equilateral Triangle\nEnter your choice (Circle/Square/Triangle): ";
cin >> shape;

// IF Else statement
/*if (shape=="Circle"){
cout << "Enter the radius of the circle: ";
cin >> r;
cout << "\nArea: " << M_PI*pow(r,2) << endl;
cout << "Perimeter: " << 2*M_PI*r;
}
else if (shape=="Square"){
cout << "Enter the length of a side of the square: ";
cin >> l;
cout << "\nArea: " << pow(l,2) << endl;
cout << "Perimeter: " << 2*l;
}
else if (shape=="Triangle"){
cout << "Enter the length of a side of the triangle: ";
cin >> lt;
cout << "\nArea: " << 0.5*lt*lt << endl;
cout << "Perimeter: " << 3*lt;
}
else {
cout << "You have entered shape incorrectly.";
}*/


// Switch Statement
if (shape=="Circle")
a=1;
else if (shape=="Square")
a=2;
else if (shape=="Triangle")
a=3;
else
cout << "You have entered shape incorrectly.";

switch(a) {
case 1: cout << "Enter the radius of the circle: ";
cin >> r;
cout << "\nArea: " << M_PI*pow(r,2) << endl;
cout << "Perimeter: " << 2*M_PI*r; break;
case 2: cout << "Enter the length of a side of the square: ";
cin >> l;
cout << "\nArea: " << pow(l,2) << endl;
cout << "Perimeter: " << 2*l; break;
case 3: cout << "Enter the length of a side of the triangle: ";
cin >> lt;
cout << "\nArea: " << 0.5*lt*lt << endl;
cout << "Perimeter: " << 3*lt; break;
}

return 0;
}


