#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int W = 20;
    const int H = 20;
    int initialInfected, newW, newH, totalCells = W * H;
    double p, w;

    cin.clear();
    cin.ignore(10000, '\n');
    while (true)
    {
        cout << "Enter grid width and height: ";
        if (!(cin >> newW >> newH))
        {

            cout << "Please enter two integers for width and height.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        cin.ignore(10000, '\n');
        if (newW <= 0 || newH <= 0)
        {
            cout << "Width and height must be positive integers.\n";
            continue;
        }
        break;
    }

    while (true)
    {
        cout << "Enter initial number of infected individuals: ";
        if (!(cin >> initialInfected))
        {
            cout << "Please enter an integer.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        if (initialInfected <= 0 || initialInfected >= totalCells)
        {
            cout << "Initial infected must be at least 1 and less than total cells (" << totalCells << ").\n";
            continue;
        }
        break;
    }

    while (true)
    {
        cout << "Enter infection probability p (0..1): ";
        if (!(cin >> p))
        {
            cout << "Please enter a number (e.g. 0.5 for 50%).\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        if (p < 0.0 || p > 1.0)
        {
            cout << "p must be between 0 and 1 inclusive.\n";
            continue;
        }
        break;
    }

    while (true)
    {
        cout << "Enter worsening probability w (0..1): ";
        if (!(cin >> w))
        {
            cout << "Please enter a number (e.g. 0.5 for 50%).\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        if (w < 0.0 || w > 1.0)
        {
            cout << "w must be between 0 and 1 inclusive.\n";
            continue;
        }
        break;
    }
    const int R = 5;
    const int T = 30;
    int currentState[H][W];
    int nextState[H][W];
    int currentInfectionDays[H][W];
    int nextInfectionDays[H][W];
    srand(time(0));
    for (int y = 0; y < H; y++)
    {
        for (int x = 0; x < W; x++)
        {
            currentState[y][x] = 0;
            currentInfectionDays[y][x] = 0;
        }
    }
    int count = 0;
    while (count < initialInfected)
    {
        int RandomX = rand() % W;
        int RandomY = rand() % H;
        if (currentState[RandomY][RandomX] == 0)
        {
            currentState[RandomY][RandomX] = (rand() % 9) + 1;
            currentInfectionDays[RandomY][RandomX] = 0;
            count = count + 1;
        }
    }

    cout << "\nInitial grid state:\n";
    for (int y = 0; y < H; y++)
    {
        for (int x = 0; x < W; x++)
        {
            int state = currentState[y][x];
            if (state == 0)
            {
                cout << ".";
            }
            else if (state == -1)
            {
                cout << "R";
            }
            else if (state == 10)
            {
                cout << "X";
            }
            else
            {
                cout << state;
            }
        }
        cout << endl;
    }
    for (int day = 1; day <= T; day++)
    {
        for (int y = 0; y < H; y++)
        {
            for (int x = 0; x < W; x++)
            {
                nextState[y][x] = currentState[y][x];
                nextInfectionDays[y][x] = currentInfectionDays[y][x];
            }
        }
        for (int y = 0; y < H; y++)
        {
            for (int x = 0; x < W; x++)
            {
                int state = currentState[y][x];
                if (state == -1 || state == 10)
                    continue;
                if (state == 0)
                {
                    int maxSeverity = 0;
                    bool hasInfectedNeighbor = false;
                    if (y > 0 && currentState[y - 1][x] >= 1 && currentState[y - 1][x] <= 9)
                    {
                        hasInfectedNeighbor = true;
                        if (currentState[y - 1][x] > maxSeverity)
                        {
                            maxSeverity = currentState[y - 1][x];
                        }
                    }
                    if (y < H - 1 && currentState[y + 1][x] >= 1 && currentState[y + 1][x] <= 9)
                    {
                        hasInfectedNeighbor = true;
                        if (currentState[y + 1][x] > maxSeverity)
                        {
                            maxSeverity = currentState[y + 1][x];
                        }
                    }
                    if (x > 0 && currentState[y][x - 1] >= 1 && currentState[y][x - 1] <= 9)
                    {
                        hasInfectedNeighbor = true;
                        if (currentState[y][x - 1] > maxSeverity)
                        {
                            maxSeverity = currentState[y][x - 1];
                        }
                    }
                    if (x < W - 1 && currentState[y][x + 1] >= 1 && currentState[y][x + 1] <= 9)
                    {
                        hasInfectedNeighbor = true;
                        if (currentState[y][x + 1] > maxSeverity)
                        {
                            maxSeverity = currentState[y][x + 1];
                        }
                    }

                    if (hasInfectedNeighbor == true)
                    {
                        int chance = rand() % 100;
                        if (chance < (p * 100))
                        {
                            int infectedCount = 0;
                            int singleNeighborSeverity = 0;

                            if (y > 0 && currentState[y - 1][x] >= 1 && currentState[y - 1][x] <= 9)
                            {
                                infectedCount = infectedCount + 1;
                                singleNeighborSeverity = currentState[y - 1][x];
                            }

                            if (y < H - 1 && currentState[y + 1][x] >= 1 && currentState[y + 1][x] <= 9)
                            {
                                infectedCount = infectedCount + 1;
                                singleNeighborSeverity = currentState[y + 1][x];
                            }

                            if (x > 0 && currentState[y][x - 1] >= 1 && currentState[y][x - 1] <= 9)
                            {
                                infectedCount = infectedCount + 1;
                                singleNeighborSeverity = currentState[y][x - 1];
                            }

                            if (x < W - 1 && currentState[y][x + 1] >= 1 && currentState[y][x + 1] <= 9)
                            {
                                infectedCount = infectedCount + 1;
                                singleNeighborSeverity = currentState[y][x + 1];
                            }

                            int severity = 0;
                            if (infectedCount == 1)
                            {

                                int neighSev = singleNeighborSeverity;
                                if (neighSev < 1)
                                    neighSev = 1;
                                severity = (rand() % neighSev) + 1;
                            }
                            else
                            {
                                severity = maxSeverity;
                            }

                            nextState[y][x] = severity;
                            nextInfectionDays[y][x] = 0;
                        }
                    }
                }

                else if (state >= 1 && state <= 9)
                {
                    int days = currentInfectionDays[y][x];
                    days = days + 1;

                    if (days >= R)
                    {
                        nextState[y][x] = -1;
                        nextInfectionDays[y][x] = 0;
                    }
                    else
                    {

                        int chance = rand() % 100;
                        if (chance < (w * 100))
                        {
                            int newSeverity = state + 1;
                            if (newSeverity > 9)
                            {
                                nextState[y][x] = 10;
                                nextInfectionDays[y][x] = 0;
                            }
                            else
                            {
                                nextState[y][x] = newSeverity;
                                nextInfectionDays[y][x] = days;
                            }
                        }
                        else
                        {
                            int newSeverity = state - 1;
                            if (newSeverity < 1)
                                newSeverity = 1;
                            nextState[y][x] = newSeverity;
                            nextInfectionDays[y][x] = days;
                        }
                    }
                }
            }
        }
        int healthy = 0, infected = 0, recovered = 0, dead = 0;
        for (int y = 0; y < H; y++)
        {
            for (int x = 0; x < W; x++)
            {
                currentState[y][x] = nextState[y][x];
                currentInfectionDays[y][x] = nextInfectionDays[y][x];

                int newState = currentState[y][x];
                if (newState == 0)
                {
                    healthy++;
                }
                else if (newState >= 1 && newState <= 9)
                {
                    infected = infected + 1;
                }
                else if (newState == -1)
                {
                    recovered = recovered + 1;
                }
                else if (newState == 10)
                {
                    dead = dead + 1;
                }
            }
        }
        cout << "Day " << day << ": Healthy: " << healthy << ", Infected: " << infected << ", Recovered: " << recovered << ", Dead: " << dead << endl;
    }
    cout << "\nFinal grid state:\n";
    for (int y = 0; y < H; y++)
    {
        for (int x = 0; x < W; x++)
        {
            int state = currentState[y][x];
            if (state == 0)
            {
                cout << ".";
            }
            else if (state == -1)
            {
                cout << "R";
            }
            else if (state == 10)
            {
                cout << "X";
            }
            else
            {
                cout << state;
            }
        }
        cout << endl;
    }

    return 0;
}
