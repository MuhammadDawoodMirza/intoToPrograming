#include <iostream>
using namespace std;
int main()
{
    int num, th, hun, rem, ten, one, hun2, ten2, one2;
    cout << "Enter an amount in figures:  ";
    cin >> num;

    if (num < -999999 || num > 9999999)
    {
        cout << "Error! Rerun Code and enter between -999999 & 999999" << endl;
        return 0;
    }
    else if (num == 0)
    {
        cout << "In words:  zero";
        return 0;
    }
    else if (num < 0)
    {
        cout << "In words:  negative ";
        num = -num;
    }
    else if (num >= -999999 && num <= 999999)
    {
        cout << "In words:  ";
    }
    th = num / 1000;
    rem = num % 1000;
    hun2 = rem / 100;
    ten2 = (rem % 100) / 10;
    one2 = rem % 10;
    if (th > 0)
    {
        hun = th / 100;
        ten = (th % 100) / 10;
        one = th % 10;
        if (hun > 0)
        {
            switch (hun)
            {
            case 1:
                cout << "one hundred ";
                break;
            case 2:
                cout << "two hundred ";
                break;
            case 3:
                cout << "three hundred ";
                break;
            case 4:
                cout << "four hundred ";
                break;
            case 5:
                cout << "five hundred ";
                break;
            case 6:
                cout << "six hundred ";
                break;
            case 7:
                cout << "seven hundred ";
                break;
            case 8:
                cout << "eight hundred ";
                break;
            case 9:
                cout << "nine hundred ";
                break;
            }
        }
        if (ten == 1)
        {
            switch (one)
            {
            case 0:
                cout << "ten ";
                break;
            case 1:
                cout << "eleven ";
                break;
            case 2:
                cout << "twelve ";
                break;
            case 3:
                cout << "thirteen ";
                break;
            case 4:
                cout << "fourteen ";
                break;
            case 5:
                cout << "fifteen ";
                break;
            case 6:
                cout << "sixteen ";
                break;
            case 7:
                cout << "seventeen ";
                break;
            case 8:
                cout << "eighteen ";
                break;
            case 9:
                cout << "nineteen ";
                break;
            }
        }
        else
        {
            switch (ten)
            {
            case 2:
                cout << "twenty ";
                break;
            case 3:
                cout << "thirty ";
                break;
            case 4:
                cout << "forty ";
                break;
            case 5:
                cout << "fifty ";
                break;
            case 6:
                cout << "sixty ";
                break;
            case 7:
                cout << "seventy ";
                break;
            case 8:
                cout << "eighty ";
                break;
            case 9:
                cout << "ninety ";
                break;
            }
            switch (one)
            {
            case 1:
                cout << "one ";
                break;
            case 2:
                cout << "two ";
                break;
            case 3:
                cout << "three ";
                break;
            case 4:
                cout << "four ";
                break;
            case 5:
                cout << "five ";
                break;
            case 6:
                cout << "six ";
                break;
            case 7:
                cout << "seven ";
                break;
            case 8:
                cout << "eight ";
                break;
            case 9:
                cout << "nine ";
                break;
            }
        }
        cout << "thousand ";
    }
    if (hun2 > 0)
    {
        switch (hun2)
        {
        case 1:
            cout << "one hundred ";
            break;
        case 2:
            cout << "two hundred ";
            break;
        case 3:
            cout << "three hundred ";
            break;
        case 4:
            cout << "four hundred ";
            break;
        case 5:
            cout << "five hundred ";
            break;
        case 6:
            cout << "six hundred ";
            break;
        case 7:
            cout << "seven hundred ";
            break;
        case 8:
            cout << "eight hundred ";
            break;
        case 9:
            cout << "nine hundred ";
            break;
        }
    }
    if (ten2 == 1)
    {
        switch (one2)
        {
        case 0:
            cout << "ten ";
            break;
        case 1:
            cout << "eleven ";
            break;
        case 2:
            cout << "twelve ";
            break;
        case 3:
            cout << "thirteen ";
            break;
        case 4:
            cout << "fourteen ";
            break;
        case 5:
            cout << "fifteen ";
            break;
        case 6:
            cout << "sixteen ";
            break;
        case 7:
            cout << "seventeen ";
            break;
        case 8:
            cout << "eighteen ";
            break;
        case 9:
            cout << "nineteen ";
            break;
        }
    }
    else
    {
        switch (ten2)
        {
        case 2:
            cout << "twenty ";
            break;
        case 3:
            cout << "thirty ";
            break;
        case 4:
            cout << "forty ";
            break;
        case 5:
            cout << "fifty ";
            break;
        case 6:
            cout << "sixty ";
            break;
        case 7:
            cout << "seventy ";
            break;
        case 8:
            cout << "eighty ";
            break;
        case 9:
            cout << "ninety ";
            break;
        }
        switch (one2)
        {
        case 1:
            cout << "one ";
            break;
        case 2:
            cout << "two ";
            break;
        case 3:
            cout << "three ";
            break;
        case 4:
            cout << "four ";
            break;
        case 5:
            cout << "five ";
            break;
        case 6:
            cout << "six ";
            break;
        case 7:
            cout << "seven ";
            break;
        case 8:
            cout << "eight ";
            break;
        case 9:
            cout << "nine ";
            break;
        }
    }
    return 0;
}
