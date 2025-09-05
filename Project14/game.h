#ifndef GAME
#define GAME

#include <iostream>
#include <string>
#include <conio.h>
#include <iomanip>
#include <random>
#include "ConsoleFunctions.h" // Windows.h
#include "binds.h"
#include <fstream>

using namespace std;

enum Cases
{
	HIT = 1,
	LOOSE = 0,
};

class Player
{
public:
	int X;
	int Y;
	int score;
	int lives;
	string difficulty;
	void x_limit()
	{
		if (X <= 1) X = 1;
		if (X >= 36) X = 36;
	}
	void y_limit()
	{
		if (Y <= 1) Y = 1;
		if (Y >= 11) Y = 11;
	}
};
extern Player character, player;

class Bullet
{
public:
	int X;
	int Y;
	int range;
};
extern Bullet bullet;

class Enemy
{
public:
	int X;
	int Y;
	int speed;
	int acceleration_speed;

	void x_limitEnemy()
	{
		if (X <= 1 || ((character.X == X || character.X == X - 1)&& character.Y == Y)) {
			X = 40;
			player.lives--;
		}
		if (X == 40) Y = y_rand();
	}
	int y_rand()
	{
		random_device rd;
		mt19937 gen(rd());
		uniform_int_distribution<int> randValue(1, 10);
		return randValue(gen);
	}
};
extern Enemy enemy;

int drawShoot(int& msCounterForEnemy);

void Shoot();

bool game();
#endif //!GAME
