/*
    Start shape drawing file
*/

#include <iostream>
#include <cstdlib>
#include "Framework.h"
using namespace std;

// Variables with global scope - do not rename them, feel free to change values though

// Screen dimensions
int gScreenWidth{800};
int gScreenHeight{600};

// Delay to slow things down
int gTimeDelayMS{10};


int main()
{
	srand(time(0));

	int circleX[100], circleY[100], circleRadius[100], xDir[100], yDir[100];
	bool moveR[100], moveU[100];
	unsigned char r[100], g[100], b[100], a[100];

	cout << "Hello circles" << endl;

	for (size_t i = 0; i < 100; i++)
	{
		circleRadius[i] = rand() % 50;
		circleX[i] = rand() % (gScreenWidth - circleRadius[i] * 2);
		circleY[i] = rand() % (gScreenHeight - circleRadius[i] * 2);
		moveR[i] = rand() % 2 == 0;
		moveU[i] = rand() % 2 == 0;
		r[i] = rand() % 256;
		g[i] = rand() % 256;
		b[i] = rand() % 256;
		a[i] = 100 + rand() % 256;
		xDir[i] = 1 + rand() % 5;
		yDir[i] = 1 + rand() % 5;
	}

	// Runs continuously
	while (UpdateFramework())
	{
		for (size_t i = 0; i < 100; i++)
		{
			ChangeColour(r[i], g[i], b[i], a[i]);
			DrawCircle(circleX[i], circleY[i], circleRadius[i]);

			// Move Circles
			if (moveR[i])
			{
				circleX[i] = circleX[i] + xDir[i];
			}
			if (!moveR[i])
			{
				circleX[i] = circleX[i] - xDir[i];
			}
			if (moveU[i])
			{
				circleY[i] = circleY[i] - yDir[i];
			}
			if (!moveU[i])
			{
				circleY[i] = circleY[i] + yDir[i];
			}

			// Circles Collision
			if (circleX[i] <= 0 || circleX[i] + circleRadius[i] * 2 >= gScreenWidth)
			{
				moveR[i] = !moveR[i];
				cout << "X" << endl;
			}
			if (circleY[i] <= 0 || circleY[i] + circleRadius[i] * 2 >= gScreenHeight)
			{
				moveU[i] = !moveU[i];
				cout << "Y" << endl;
			}
		}
	}

	cout << "Bye bye" << endl;

	return 0;
}
