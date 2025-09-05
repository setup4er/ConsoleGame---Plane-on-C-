#include "binds.h"

int Input(char key)
{
	switch (key)
	{
	case 'a':
		character.X -= 2;
		break;
	case 'w':
		character.Y--;
		break;
	case 's':
		character.Y++;
		break;
	case 'd':
		character.X += 2;
		break;
	case 'f':
		Shoot();
		break;
	case 27:
		return -1;
	}
}
