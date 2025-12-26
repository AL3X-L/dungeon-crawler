#include "Player.h"
#include <iostream>

Player::Player(int inputX, int inputY)
{
	xLoc = inputX;
	yLoc = inputY;
}

int Player::GetX()
{
	return xLoc;
}

int Player::GetY()
{
	return yLoc;
}

void Player::SetPos(int inputX, int inputY)
{
	xLoc = inputX;
	yLoc = inputY;
}

void Player::ToString()
{
	std::cout << "@";
}



