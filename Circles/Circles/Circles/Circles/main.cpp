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

// Circle variables
int circleX;
int circleY;
int circleRadius;

bool moveR, moveU;

void moveCircle()
{
	if (moveR)
	{
		circleX++;
	}
	if (!moveR)
	{
		circleX--;
	}
	if (moveU)
	{
		circleY--;
	}
	if (!moveU)
	{
		circleY++;
	}
}

void checkCirclePosition()
{
	if (circleX == 0 || circleX == 800 || circleX + circleRadius * 2 == 0 || circleX + circleRadius * 2 == 800)
	{
		moveR = !moveR;
		cout << "X" << endl;
	}
	if (circleY == 0 || circleY == 600 || circleY + circleRadius * 2 == 0 || circleY + circleRadius * 2 == 600)
	{
		moveU = !moveU;
		cout << "Y" << endl;
	}
}

int main()
{
	srand(time(0));

	circleRadius = rand() % 100;
	circleX = rand() % (800 - circleRadius);
	circleY = rand() % (600 - circleRadius);

	cout << "Hello circles" << endl;
	cout << "Radius: " << circleRadius << endl;
	cout << "CircleX: " << circleX << endl;
	cout << "CircleY: " << circleY << endl;

	// Runs continuously
	while(UpdateFramework())
	{
		// Draws a circle
		DrawCircle(circleX, circleY, circleRadius);	

		// Update circle
		moveCircle();
		checkCirclePosition();
		
	}

	cout << "Bye bye" << endl;

	return 0;
}
