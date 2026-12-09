// Este fichero se le da al alumno
#include <stdio.h>
#include <stdlib.h>
#include "colores.h"

void cambiar_color_letra(int color) 
{
	switch (color) 
	{
		case  WHITE: 
			printf(ANSI_COLOR_WHITE); 
			break;
		case  YELLOW: 
			printf(ANSI_COLOR_YELLOW); 
			break;
		case  RED: 
			printf(ANSI_COLOR_RED); 
			break;
		case  GREEN: 
			printf(ANSI_COLOR_GREEN); 
			break;
		case  BLUE: 
			printf(ANSI_COLOR_BLUE); 
			break;
		case BLACK: 
			printf(ANSI_COLOR_BLACK); 
			break;  
	}
}

void cambiar_color_fondo(int color) 
{
	switch (color) 
	{
		case  WHITE: 
			printf(ANSI_BACKGROUND_WHITE); 
			break;
		case  YELLOW: 
			printf(ANSI_BACKGROUND_YELLOW); 
			break;
		case  RED: 
			printf(ANSI_BACKGROUND_RED); 
			break;
		case  GREEN: 
			printf(ANSI_BACKGROUND_GREEN); 
			break;
		case  BLUE: 
			printf(ANSI_BACKGROUND_BLUE); 
			break;
		case BLACK: 
			printf(ANSI_BACKGROUND_BLACK); 
			break;
	}
}

void cambiar_color_fondo_default()
{
	printf(ANSI_RESET); 
}

void limpiar_pantalla()
{
	system("clear");
}


