#include "game.h"
#include "game_main.h"

Player character, player;
Bullet bullet;
Enemy enemy;

void startupConfig()
{

	// Start pos:
	character.X = 5;//(space)
	character.Y = 1;//("\n")
	
	player.score = 0;
	player.difficulty = "0";
	player.lives = 5;

	enemy.Y = enemy.y_rand();
	enemy.X = 40;
	enemy.acceleration_speed = 5; // 1 - FAST |  7 - SLOW
	enemy.speed = 7;

	bullet.range = 30;
}

void main()
{

	while (true) 
	{
		startupConfig();
		if (!game())
		{
				while(true)
				{
					system("cls");
					cout << "\n:: Вы проиграли!\n" << "Score: " << player.score << "\n\n";
					cout << "\tХотите начать новую игру?\n";
					cout << "\t->Да" << "\t " << " Нет";
					char key = _getch();
					if (key == 'd')
					{
						system("cls");
						cout << "\n:: Вы проиграли!\n" << "Score: " << player.score << "\n\n";
						cout << "\tХотите начать новую игру?\n";
						cout << "\t  Да" << "\t" << "->Нет";
						char key = _getch();
						if (key == 'a')	continue;
						if (key == 13)	return; // EXIT
					}
					if (key == 13)	break; // NEW GAME WHEN LOOSED
				}
		}
	}
}