// Part (a)
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double y, w = 0.0, b = 0.0, target = 14.00, learningRate = 0.01, error;
    int x = 3;
    cout << fixed << setprecision(2);
    for (int i = 0; i < 1000; i++)
    {
        y = w * x + b;
        error = target - y;
        w = w + learningRate * error * x;
        b = b + learningRate * error;
        if (i % 100 == 0)
        {
            cout << "Step " << i << ": prediction = " << y << ", error = " << error << '\n';
        }
    }
    cout << "Final prediction at x=3: " << y << '\n';
    cout << "Target value: 14.00" << endl;
    cout << "Final w = " << w << ", b = " << b << '\n';
    return 0;
}
// Part b
/*#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double w = 0.0, b = 0.0, learningRate = 0.01, yin, error;
    int xin, Target, counter = 0;
    cout << "Input 10 integer values of x: ";
    for (int i = 0; i < 10; i++) {
        cin >> xin;
        while (cin.fail()) { // input handling
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please enter an integer: ";
            cin >> Xin;
        }
        Target = 2 * xin * xin - 4;
        for (int epoch = 0; epoch < 1000; epoch++) {
            yin = w * xin + b;
            error = Target - yin;
            w = w + learningRate * error * Xin;
            b = b + learningRate * error;
        }
        cout << "X: " << xin << ", Y: " << fixed << setprecision(2) << yin << ", Target: " << Target; //2dp for Y

        if (abs(yin - Target) <= 1.0) {
            counter++;
            cout << ", Correct" << endl;
        } else {
            cout << ", Incorrect" << endl;
        }
    }
    cout << "Overall Accuracy: " << ((double)counter / 10.0) * 100.0 << "%" << endl;
}*/
