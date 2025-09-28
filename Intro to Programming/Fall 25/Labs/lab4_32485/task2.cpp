#include <iostream>
using namespace std;
int main () {
    float num=0, sum=0;
    int counter = 0;
    cout << "Enter a list of positive numbers, enter -1 to stop\n";
    while(num!=-1){
        cin >> num;
        if(num>0){
            sum = sum + num;
            counter++;
        }
    }
    cout << "The Sum of positive numbers is: " << sum;
    cout << "\nNumber of positive numbers: " << counter;
}