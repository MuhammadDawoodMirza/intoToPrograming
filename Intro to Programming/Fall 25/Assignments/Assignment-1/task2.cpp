#include <iostream>
using namespace std;
int main()
{
    int num1, num2, den1, den2, res, inNum1, inNum2, fnNum, fnDen, sim;
    char op;

    cout << "Enter numerator and denominator of first fraction: ";
    cin >> num1;
    cin.ignore();
    cin >> den1;
    cout << "Enter numerator and denominator of second fraction: ";
    cin >> num2;
    cin.ignore();
    cin >> den2;
    cout << "Choose operation (+, -, *, /): ";
    cin >> op;

    if (op == '+' || op == '-' || op == '*' || op == '/')
    {

        if (op == '+')
        {
            inNum1 = num1 * den2;
            inNum2 = num2 * den1;
            fnNum = inNum1 + inNum2;
            fnDen = den1 * den2;
        }
        else if (op == '-')
        {
            inNum1 = num1 * den2;
            inNum2 = num2 * den1;
            fnNum = inNum1 - inNum2;
            fnDen = den1 * den2;
        }
        else if (op == '*')
        {
            fnNum = num1 * num2;
            fnDen = den1 * den2;
        }
        else if (op == '/')
        {
            fnNum = num1 * den2;
            fnDen = den1 * num2;
        }
        if (fnDen < 0)
        {
            fnDen = -fnDen;
            fnNum = -fnNum;
        }
        sim = (fnNum < fnDen) ? fnNum : fnDen;
        for (int i = sim; i >= 2; i--)
        {
            while (fnNum % i == 0 && fnDen % i == 0)
            {
                fnNum = fnNum / i;
                fnDen = fnDen / i;
            }
        }
        cout << "Result: " << fnNum << "/" << fnDen;
    }
    else
    {
        cout << "You have entered incorrect operation";
    }
    return 0;
}