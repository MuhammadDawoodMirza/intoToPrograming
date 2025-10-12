#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int grid_x, grid_y, grid_width = 80, grid_height = 20;
    char grid[grid_height][grid_width];
    double x, y, xmin, xmax, ymin = -1, ymax = 1;
    while (true)
    {
        cout << "Enter the minimum value (xmin) of your range: ";
        cin >> xmin;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << " Invalid input. Please enter a valid number." << endl;
            continue;
        }
        cout << "Enter the maximum value (xmax) of your range: ";
        cin >> xmax;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a valid number." << endl;
            continue;
        }

        if (xmin >= xmax)
        {
            cout << "Maximum must be greater than minimum. Please try again.\n";
            continue;
        }
        break;
    }
    for (int row = 0; row < 20; row++)
    {
        for (int col = 0; col < 80; col++)
        {
            grid[row][col] = ' ';
            if (col == 39)
            {
                grid[row][col] = '|';
            }
            if (row == 9)
            {
                grid[row][col] = '-';
            }
        }
    }
    for (double x = xmin; x <= xmax; x += M_PI / 32)
    {
        double y = sin(x);
        grid_x = round(((x - xmin) / (xmax - xmin)) * (grid_width - 1));
        grid_y = round(((y - ymin) / (ymax - ymin)) * (grid_height - 1));

        if (grid_x >= 0 && grid_x < grid_width && grid_y >= 0 && grid_y < grid_height)
        {
            grid[grid_height - 1 - grid_y][grid_x] = '*';
        }
    }
    for (int row = 0; row < 20; row++)
    {
        for (int col = 0; col < 80; col++)
        {
            cout << grid[row][col];
        }
        cout << endl;
    }
    return 0;
}
