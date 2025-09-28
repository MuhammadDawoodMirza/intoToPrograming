#include <iostream>
#include <cmath>
using namespace std;
int main() {
float dis, r1, r2, r3, a, b, c;


cout << "Enter the coefficients of the quadratic equation (a, b, c)\n";
cin >> a;
cin.ignore();
cin >> b;
cin.ignore();
cin >> c;
cin.ignore();

dis = pow(b,2)-4*a*c;

if (dis>0) {
r1 = (-b+sqrt(dis))/(2*a);
r2 = (-b-sqrt(dis))/(2*a);
cout << "The equation has two real roots: " << r1 << " and " << r2;
}

else if (dis==0){
r3 = -b/(2*a);
cout << "The equation has one real root: " << r3;
}

else {
cout << "The equation has no real roots";
}

return 0;
}