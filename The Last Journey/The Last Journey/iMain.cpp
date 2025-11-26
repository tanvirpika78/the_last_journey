#include "iGraphics.h"

//:::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::Idraw Here::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::://
//front page images (5 images) 
char photo[20][40] = { "images\\frontpagebackground.bmp", "images\\playbutton.bmp", "images\\aboutbutton.bmp", "images\\exitbutton.bmp", "images\\gamebg.bmp", "images\\spaceship.bmp"};

int i=0, buttonx=750, buttony=370;
int rocketcordinateX = 470, rocketcordinateY = 10;
void iDraw()
{
	
	iClear();
	
	//frontpagebackground
	iShowBMP(0, 0, photo[i]);
	if (i==4 || i == 5)
	{
		iShowBMP2(rocketcordinateX, rocketcordinateY, photo[5], 0); //spaceship
	}
	if (i != 4)
	{
		iShowBMP2(750, 370, photo[1], 255); //playbutton
		iShowBMP2(750, 240, photo[2], 255); //aboutbutton
		iShowBMP2(750, 110, photo[3], 255); //exitbutton
	}
	
}





/*function iMouseMove() is called when the user presses and drags the mouse.
(mx, my) is the position where the mouse pointer is.
*/


void iMouseMove(int mx, int my)
{
	
}
//*******************************************************************ipassiveMouse***********************************************************************//
void iPassiveMouseMove(int mx, int my)
{
	
}

void iMouse(int button, int state, int mx, int my)
{
	
	//printf("%d\t%d\n", mx, my);
	if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
	{
		if (i == 0)
		{
			if (mx >= 763 && mx <= 935 && my >= 390 && my <= 454)
			{
				i+=4;
			}
		}
		
	}
	
	
	if (button == GLUT_RIGHT_BUTTON && state == GLUT_DOWN)
	{
		
	}
}

/*
function iKeyboard() is called whenever the user hits a key in keyboard.
key- holds the ASCII value of the key pressed.
*/


void iKeyboard(unsigned char key)
{
	if (key == 'w')
	{
		if (rocketcordinateY<525)
		rocketcordinateY += 20;

	}
	if (key == 's')
	{
		if (rocketcordinateY>10)
		rocketcordinateY -= 20;

	}
	if (key == 'a')
	{
		if (rocketcordinateX>10)
		rocketcordinateX -= 20;

	}
	if (key == 'd')
	{
		if (rocketcordinateX<910)
		rocketcordinateX += 20;

	}
	

	
	
}

/*
function iSpecialKeyboard() is called whenver user hits special keys like-
function keys, home, end, pg up, pg down, arraows etc. you have to use
appropriate constants to detect them. A list is:
GLUT_KEY_F1, GLUT_KEY_F2, GLUT_KEY_F3, GLUT_KEY_F4, GLUT_KEY_F5, GLUT_KEY_F6,
GLUT_KEY_F7, GLUT_KEY_F8, GLUT_KEY_F9, GLUT_KEY_F10, GLUT_KEY_F11, GLUT_KEY_F12,
GLUT_KEY_LEFT, GLUT_KEY_UP, GLUT_KEY_RIGHT, GLUT_KEY_DOWN, GLUT_KEY_PAGE UP,
GLUT_KEY_PAGE DOWN, GLUT_KEY_HOME, GLUT_KEY_END, GLUT_KEY_INSERT
*/
void iSpecialKeyboard(unsigned char key)
{

	
	if (key == GLUT_KEY_RIGHT)
	{
				
	}
	if (key == GLUT_KEY_LEFT)
	{
		
	}
	
	if (key == GLUT_KEY_HOME)
	{
		
	}
	
}


int main()
{
	///srand((unsigned)time(NULL));
	iInitialize(1050, 650, "The Last Journey");
	///updated see the documentations
	iStart();
	return 0;
}