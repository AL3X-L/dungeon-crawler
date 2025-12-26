#pragma once

class Player
{
private:
	int xLoc;
	int yLoc;

public:
	Player(int inputX, int inputY);

	int GetX();
	int GetY();

	void SetPos(int inputX, int inputY);
	void ToString();
};