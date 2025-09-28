#include <iostream>
using namespace std;
int main()
{
    int num;
    int sum = 0;
    cout << "Enter a positive integer: ";
    cin >> num;
    if (num > 0)
    {
        for (int i = (num / 2); i > 0; i--)
        {
            if (num % i == 0)
            {
                sum = sum + i;
            }
        }
        if (sum == num)
        {
            cout << num << " is a perfect number.";
        }
        else
        {
            cout << num << " is not a perfect number.";
        }
    }
    else
    {
        cout << "Error! Wrong value entered!";
    }
    return 0;
}