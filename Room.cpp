
#include <iostream>
#include "Room.h"
#include "Player.h"

Room::Room()
{
	makeRoomMap();
}

bool Room::canMove(int xPos, int yPos)
{
	if (roomMap[yPos][xPos] == '#')
	{
		return false;
	}
	else
	{
		return true; 
	}
}


void Room::makeRoomMap()
{
	roomMap= 
	{
		"####################",
		"#..................#",
		"#..................#",
		"#..................#",
		"#..................#",
		"#..................#",
		"#..................#",
		"#..................#",
		"#..................#",
		"#..................#",
		"####################"
	};
}

void Room::Draw(Player& player)
{
    for (int y = 0; y < roomMap.size(); y++)
    {
        for (int x = 0; x < roomMap[y].size(); x++)
        {
            if (x == player.GetX() && y == player.GetY())
            {
                player.ToString(); 
            }
            else
            {
                std::cout << roomMap[y][x];
            }
        }

		std::cout << "\n";
    }
}


