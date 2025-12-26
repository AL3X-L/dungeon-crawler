#include "Game.h"
#include "Player.h"
#include <conio.h>
#include <iostream>


Game::Game(bool setRun) :
	isRunning(setRun),
	myPlayer(1, 1),
	startTime(std::chrono::steady_clock::now()),
	userInput(NULL){}


int Game::getElapsedTimeInSeconds()
{
	auto currentTime = std::chrono::steady_clock::now();
	auto elapsedTime = std::chrono::duration_cast<std::chrono::seconds>(currentTime - startTime).count();
	return static_cast<int>(elapsedTime);
}



bool Game::validateMove(int toMoveX, int toMoveY)
{
	if (currentRoom.canMove(toMoveX, toMoveY))
	{
		return true;
	}
	else
	{
		return false;
	}
}



void Game::movePlayer()
{
	int toMoveX;
	int toMoveY;

	switch (userInput)
	{
	case 'w':
		toMoveX = myPlayer.GetX();
		toMoveY = myPlayer.GetY() - 1;
		if (validateMove(toMoveX, toMoveY))
		{
			myPlayer.SetPos(toMoveX, toMoveY);
		}
		break;

	case 's':
		toMoveX = myPlayer.GetX();
		toMoveY = myPlayer.GetY() + 1;
		if (validateMove(toMoveX, toMoveY))
		{
			myPlayer.SetPos(toMoveX, toMoveY);
		}
		break;

	case 'd':
		toMoveX = myPlayer.GetX() + 1;
		toMoveY = myPlayer.GetY();
		if (validateMove(toMoveX, toMoveY))
		{
			myPlayer.SetPos(toMoveX, toMoveY);
		}
		break;

	case 'a':
		toMoveX = myPlayer.GetX() - 1;
		toMoveY = myPlayer.GetY();
		if (validateMove(toMoveX, toMoveY))
		{
			myPlayer.SetPos(toMoveX, toMoveY);
		}
		break;

	}
	
}



void Game::Run()
{
	std::cout << "Game is running...\n";
	while (isRunning == true)
	{
		ProcessInput();
		Update();
		Render();
	}
	std::cout << "Stopping game...\n";
}

void Game::ProcessInput()
{
	if (_kbhit())
	{
		userInput = _getch();
	}
	else
	{
		userInput = NULL;
	}
}

void Game::Update()
{

	if (userInput == 'x')
	{
		isRunning = false;
	}

	movePlayer();
}

void Game::Render()
{
	system("cls");
	std::cout << "Elapsed Time: " << getElapsedTimeInSeconds() << " seconds\n";
	std::cout << "X: " << myPlayer.GetX() << "\n";
	std::cout << "Y: " << myPlayer.GetY() << "\n";
	 
	currentRoom.Draw(myPlayer);
}
	


