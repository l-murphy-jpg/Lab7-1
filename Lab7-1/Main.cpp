#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Returns the change in x for a given move (0-8)
// If 9 Returns 0
int getMoveX(int move)
{
    if (move == 1 || move == 5 || move == 6) {
        return 1;
    }
    if (move == 2 || move == 7 || move == 8) {
        return -1;
    }
    return 0;
}

// Returns the change in y for a given move (0-8)
// If 9 returns 0
int getMoveY(int move)
{
    if (move == 3 || move == 5 || move == 7) {
        return 1;
    }
    if (move == 4 || move == 6 || move == 8) {
        return -1;
    }
    return 0;
}

// Simulates one drunkard's walk and prints their final position
void simulateDrunkard(int drunkardNum)
{
    int x = 0, y = 0;

    for (int step = 0; step < 120; step++)
    {
        int move = rand() % 9;
        x += getMoveX(move);
        y += getMoveY(move);
    }

    cout << "Drunkard #" << drunkardNum << ": finished at location ("
        << x << ", " << y << ")" << endl;
}

int main()
{
    srand(time(0));

    for (int d = 1; d <= 10; d++)
    {
        simulateDrunkard(d);
    }

    cout << "\nPress any key to continue . . ." << endl;
    cin.get();

    return 0;
}
