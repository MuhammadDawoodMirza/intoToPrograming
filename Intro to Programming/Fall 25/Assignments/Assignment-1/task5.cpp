#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter n: ";
    cin >> num;

    if (num <= 0)
    {
        cout << "Error! Rerun code and enter a positive integer" << endl;
        return 0;
    }
    for (int i = 1; i <= num; i++)
    {
        for (int sp = 1; sp <= (num - i); sp++)
        {
            cout << "  ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        for (int k = (i - 1); k >= 1; k--)
        {
            cout << k << " ";
        }
        cout << endl;
    }
    return 0;
}
