#include "game.h";

int drawShoot(int& msCounterForEnemy)
{
	int iterationCounter = 0;
	while (bullet.X < bullet.range) // RANGE
	{

		if (_kbhit())
		{
			char key = _getch();
			if (key != 'f' && key != 'à')
				Input(key);
		}
		character.x_limit();
		character.y_limit();
		system("cls");

		// Upper wall
		cout << "LVL: " << player.difficulty << "\tScore: " << player.score << "\tLives: " << player.lives <<"\n";
		setTextColor(TextColor::Yellow);
		cout << setfill('-') << setw(40) << "-"; 
		setTextColor(TextColor::Default);

		int rememberCharacterX = character.X;
		if (bullet.Y == enemy.Y)
		{
			if (character.Y == enemy.Y) // +> == 0
			{
				for (int i = 0; i < bullet.Y; i++) cout << "\n";
				if (character.X > enemy.X) // +> 0
				{
					cout << setfill(' ') << setw(enemy.X) << "0";
					cout << setfill(' ') << setw(character.X - enemy.X) << "+>";
					cout << setfill(' ') << setw(bullet.X) << "*";
				}
				if (character.X < enemy.X)// 0 +>
				{
					cout << setfill(' ') << setw(character.X) << "+>";
					cout << setfill(' ') << setw(bullet.X) << "*";
					cout << setfill(' ') << setw(enemy.X - bullet.X - character.X - 1) << "0";
					if ((enemy.X - bullet.X - character.X) <= 3)
					{
						return HIT;
					}
				}
				if (character.X == enemy.X || character.X == enemy.X - 2)
				{
					enemy.x_limitEnemy();
				}
			}
			if (character.Y < enemy.Y)
			{
				for (int i = 0; i < character.Y; i++) cout << "\n";
				if (character.X < enemy.X)  // +> ^ 0
				{
					cout << setfill(' ') << setw(character.X) << "+>";
					for (int i = 0; i < (enemy.Y - character.Y); i++) cout << "\n";
					cout << setfill(' ') << setw(rememberCharacterX + bullet.X) << '*';
					cout << setfill(' ') << setw(enemy.X - rememberCharacterX - bullet.X - 1) << '0';
				}
				if (character.X > enemy.X)// 0 ^ +>
				{
					cout << setfill(' ') << setw(character.X) << "+>";
					for (int i = 0; i < (enemy.Y - character.Y); i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
					cout << setfill(' ') << setw((rememberCharacterX - enemy.X) + bullet.X) << '*';
				}
				if (abs(enemy.X - bullet.X - character.X) <= 3)
				{
					return HIT;
				}
			}
			if (character.Y > enemy.Y)
			{
				for (int i = 0; i < enemy.Y; i++) cout << "\n";
				if (character.X < enemy.X)  // +> ^ 0
				{
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
					cout << setfill(' ') << setw(enemy.X - bullet.X - rememberCharacterX - 1) << "0";
					for (int i = 0; i < (character.Y - enemy.Y); i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";			
				}
				if (character.X > enemy.X)// 0 ^ +>
				{
					cout << setfill(' ') << setw(enemy.X - 1) << "0";
					cout << setfill(' ') << setw((rememberCharacterX - enemy.X)+bullet.X ) << "*";
					for (int i = 0; i < (character.Y - enemy.Y); i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
				}
				if (abs(enemy.X - bullet.X - character.X) <= 3)
				{
					return HIT;
				}
			}
		}
		if (bullet.Y < enemy.Y)
		{
			if (character.Y < enemy.Y)
			{
				if (character.Y == bullet.Y) 
				{
					for (int i = 0; i < character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
					cout << setfill(' ') << setw(bullet.X + (rememberCharacterX - character.X)) << "*";
					for (int i = 0; i < enemy.Y - character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
				}
				if (character.Y < bullet.Y)
				{
					for (int i = 0; i < character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
					for (int i = 0; i < bullet.Y - character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
					for (int i = 0; i < enemy.Y - bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
				}
				if (character.Y > bullet.Y)
				{
					
					for (int i = 0; i < bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
					for (int i = 0; i < character.Y - bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";

					for (int i = 0; i < enemy.Y - character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
				}
			}
			if (character.Y == enemy.Y)
			{
				if (enemy.X > character.X)
				{
					for (int i = 0; i < bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << '*';
					for (int i = 0; i < enemy.Y - bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
					cout << setfill(' ') << setw(enemy.X - character.X) << "0";
				}
				if (enemy.X < character.X)
				{
					for (int i = 0; i < bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << '*';
					for (int i = 0; i < enemy.Y - bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
					cout << setfill(' ') << setw(character.X - enemy.X) << "+>";
				}
				if (enemy.X == character.X || character.X == enemy.X - 2)
				{
					enemy.x_limitEnemy();
				}
			}
			if (character.Y > enemy.Y)
			{
					for (int i = 0; i < bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
					for (int i = 0; i < enemy.Y - bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
					for (int i = 0; i < character.Y - bullet.Y - 1; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
			}
		}
		if (bullet.Y > enemy.Y)
		{
			if (character.Y > enemy.Y) 
			{
				for (int i = 0; i < enemy.Y; i++) cout << "\n";
				cout << setfill(' ') << setw(enemy.X) << "0";
				if (character.Y == bullet.Y)
				{
					for (int i = 0; i < character.Y - enemy.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
					cout << setfill(' ') << setw(bullet.X) << "*";
				}
				if (character.Y > bullet.Y)
				{
					for (int i = 0; i < bullet.Y - enemy.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
					for (int i = 0; i < character.Y - bullet.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
				}
				if (character.Y < bullet.Y)
				{
					for (int i = 0; i < character.Y - enemy.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
					for (int i = 0; i < bullet.Y - character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
				}
			}
			if (character.Y == enemy.Y)
			{
				if (enemy.X > character.X)
				{
					for (int i = 0; i < character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(character.X) << "+>";
					cout << setfill(' ') << setw(enemy.X - character.X) << '0';
					for (int i = 0; i < bullet.Y - character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
				}
				if (enemy.X < character.X)
				{
					for (int i = 0; i < character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(enemy.X) << "0";
					cout << setfill(' ') << setw(character.X - enemy.X) << "+>";
					for (int i = 0; i < bullet.Y - character.Y; i++) cout << "\n";
					cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
				}
				if (enemy.X == character.X)
				{
					enemy.x_limitEnemy();
				}
			}
			if (character.Y < enemy.Y)
			{
				for (int i = 0; i < character.Y; i++) cout << "\n";
				cout << setfill(' ') << setw(character.X) << "+>";
				for (int i = 0; i < enemy.Y - character.Y; i++) cout << "\n";
				cout << setfill(' ') << setw(enemy.X) << "0";
				for (int i = 0; i < bullet.Y - enemy.Y; i++) cout << "\n";
				cout << setfill(' ') << setw(bullet.X + rememberCharacterX) << "*";
			}
		}
		// Bottom wall
		setTextColor(TextColor::Yellow);
		int max = max(max(enemy.Y, bullet.Y), character.Y);
		for (int i = 0; i < 12 - max; i++) cout << "\n";
		cout << setfill('-') << setw(40) << "-";
		setTextColor(TextColor::Default);

		Sleep(10);
		bullet.X += 2;
		iterationCounter++;
		if (player.lives <= 0)
			return LOOSE;
		if (iterationCounter == enemy.acceleration_speed)
		{
			enemy.X--;
			iterationCounter = 0;
			enemy.x_limitEnemy();
		}
	}
}
void Shoot()
{
	bullet.X = 0;
	bullet.Y = character.Y;
	int msCounterForEnemy = 0;
	
	
	if (drawShoot(msCounterForEnemy) == HIT)
	{
		player.score += 10;
		enemy.X = 40;
		enemy.Y = enemy.y_rand();
	}
	system("cls");
}

bool game()
{
	int iterationCounter = 0;
	char key;

	cout << "LVL: " << player.difficulty << "\tScore: " << player.score << "\tLives: " << player.lives << "\n" << setfill(' ') << setw(character.X) << "+>";
	for (int i = 0; i < character.Y; i++) cout << "\n";
	while (player.lives > 0)
	{
		switch (player.score) {
		case 50:
			enemy.acceleration_speed = 3;
			enemy.speed = 5;
			player.difficulty = "1";
			iterationCounter = 0;
			break;
		case 100:
			enemy.acceleration_speed = 1;
			enemy.speed = 3;
			player.difficulty = "2";
			iterationCounter = 0;
			break;
		case 200:
			enemy.acceleration_speed = 1;
			enemy.speed = 1;
			player.difficulty = "3";
			iterationCounter = 0;
			break;
		case 300:
			enemy.acceleration_speed = 1;
			enemy.speed = 1;
			bullet.range = 10;
			player.difficulty = "MAX";
			iterationCounter = 0;
			break;
		}
		if (_kbhit())
		{
			char key = _getch();
			if (Input(key) == -1)
				return false;
		}
		system("cls");
		character.x_limit();
		character.y_limit();
		cout << "LVL: " << player.difficulty << "\tScore: " << player.score << "\tLives: " << player.lives << "\n" << setfill('-') << setw(40) << "-"; // Upper wall
		if (character.Y == enemy.Y)
		{
			if (character.X < enemy.X)
			{
				// Draw character YX
				for (int i = 0; i < character.Y; i++) cout << "\n";
				cout << setfill(' ') << setw(character.X) << "+>";
				// Draw enemy X
				cout << setfill(' ') << setw(enemy.X - character.X) << "0";
			}
			if (character.X > enemy.X)
			{
				// Draw character - Y
				for (int i = 0; i < character.Y; i++) cout << "\n";
				// Draw enemy - X
				cout << setfill(' ') << setw(enemy.X) << "0";
				// Draw character - X
				cout << setfill(' ') << setw(character.X - enemy.X) << "+>";
			}
			// ----- DEFFEND WRITE HERE ----- \\

			if (character.X == enemy.X || character.X == enemy.X - 1)
			{
				enemy.x_limitEnemy();
			}
		}
		if (character.Y > enemy.Y)
		{
			// Draw enemy YX
			for (int i = 0; i < enemy.Y; i++) cout << "\n";
			cout << setfill(' ') << setw(enemy.X) << "0";
			// Draw character
			for (int i = 0; i < character.Y - enemy.Y; i++) cout << "\n";
			cout << setfill(' ') << setw(character.X) << "+>";
		}
		if (character.Y < enemy.Y)
		{
			// Draw character
			for (int i = 0; i < character.Y; i++) cout << "\n";
			cout << setfill(' ') << setw(character.X) << "+>";
			// Draw bullet
			for (int i = 0; i < enemy.Y - character.Y; i++) cout << "\n";
			cout << setfill(' ') << setw(enemy.X) << "0";
		}
		// Bottom Wall
		for (int i = 0; i < 12 - max(character.Y, enemy.Y); i++) cout << "\n";
		cout << setfill('-') << setw(40) << "-";
		
		iterationCounter++;
		if (iterationCounter == enemy.speed)
		{
			enemy.X--;
			iterationCounter = 0;
			enemy.x_limitEnemy();
		}
	
	}
	return LOOSE;
}