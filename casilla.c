#include <stdio.h>
#include "colores.h"
#include "casilla.h"

void mostrar_casilla(tcasilla casilla, char prueba)
{
    if (casilla.estado == DESTAPADA || prueba == 'Y' || prueba == 'y')
    {
        cambiar_color_fondo(GREEN);
        cambiar_color_letra(WHITE);
        printf(" %c ", casilla.letra);
    }
    else if (casilla.estado == TAPADA)
    {
        cambiar_color_fondo(RED);
        cambiar_color_letra(BLACK);
        printf(" ? ");
    }
    else if (casilla.estado == VACIA)
    {
        cambiar_color_fondo(BLUE);
        cambiar_color_letra(BLUE);
        printf("   ");
    }
    
    cambiar_color_fondo_default();
    cambiar_color_letra(WHITE);
}