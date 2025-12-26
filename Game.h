#pragma once
#include "Room.h"
#include "Player.h"
#include <chrono>


class Game
{
private:
	Player myPlayer;
	Room currentRoom;
	bool isRunning;
	char userInput;

	std::chrono::time_point<std::chrono::steady_clock> startTime; 
	std::chrono::steady_clock gameTime;



	void movePlayer();
	bool validateMove(int toMoveX, int toMoveY);
	int  getElapsedTimeInSeconds();


	void ProcessInput();
	void Update();
	void Render();


public:

	Game(bool setRun);
	void Run();
};