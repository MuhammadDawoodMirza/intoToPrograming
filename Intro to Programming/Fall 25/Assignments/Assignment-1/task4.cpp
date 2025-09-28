#include <iostream>
using namespace std;
int main()
{
    double N;
    cout << "Enter a positive number: ";
    cin >> N;
    double a = 0.0;
    double b = (N < 1.0) ? 1.0 : N;
    double m = 0.0;
    int maxIt = 1000;
    int it = 0;
    const double tol = 0.01;
    
    if (N < 0)
    {
        cout << "Error! Rerun code and enter positive number." << endl;
        return 0;
    }
    if (N == 0)
    {
        cout << "Square Root: 0" << endl;
        return 0;
    }
    
    while (it < maxIt)
    {
        m = (a + b) / 2.0;
        double f = m * m - N;
        double sign = m * m - N;
        if (f < 0)
        {
            f = -f;
        }
        if (f < tol)
        {
            break;
        }
        
        if (sign > 0)
        {
            b = m;
        }
        else
        {
            a = m;
        }
        it++;
    }
    int temp = (int)(m * 100.00 + 0.5);
    int intPt = temp / 100;
    int frPt = temp % 100;
    cout << "Square root: " << intPt << ".";
    if (frPt < 10)
    {
        cout << "0";
    }
    cout << frPt << endl;
    return 0;
}
