#include <iostream>
using namespace std;
int main () {
    int n;

    cout << "Enter a number: ";
    cin >> n;
    int num1 = 0;
    int num2 = 1;
    cout << "Fibonacci Series:\n";

    for(int i=1; i<=n; i++){
        cout << num1 << ", ";
        int series = num1 + num2;
        num1 = num2;
        num2 = series;
    }

    return 0;
}