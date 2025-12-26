#pragma once
#include <vector>
#include <string>
#include "Player.h"

class Room
{
private:
	std::vector<std::string> roomMap;
	void makeRoomMap();

public:
	Room();
	void Draw(Player &player);
	bool canMove(int xPos, int yPos);
};