#include <stdio.h>
#include "colores.h"
#include "casilla.h"

char imprimir_letra(int i)
{

    if (i < NLETRAS)
        return 'A' + i;       // retorna una lletra majuscula
    return 'a' + i - NLETRAS; // retorna una lletra minuscula
}

void mostrar_casilla(tcasilla casilla, char prueba)
{
    if (casilla.estado == VACIA)
    {
        cambiar_color_fondo(BLUE); // si la casilla esta buida, posar el fons blau
        cambiar_color_letra(BLUE);
        printf("   "); // imprimeix espais buits en la casella
    }
    else if (casilla.estado == DESTAPADA || prueba == 'Y' || prueba == 'y')
    {
        cambiar_color_fondo(GREEN);
        cambiar_color_letra(WHITE);    // al destapar casilla, posar el fons verd i el fons blanc
        printf(" %c ", casilla.letra); // mostra la lletra de la casella
    }
    else if (casilla.estado == TAPADA)
    {
        cambiar_color_fondo(RED);
        cambiar_color_letra(BLACK); // amb la casilla tapada, posar el fons blanc i el interrogant negre
        printf(" ? ");
    }

    cambiar_color_fondo_default(); // restaura el color de fons per defecta
    cambiar_color_letra(WHITE);    // restaura el color de la lletra a blanc
}

void intercanviar_casillas(tcasilla *c1, tcasilla *c2)
{
    tcasilla aux;

    aux = *c1;
    *c1 = *c2;
    *c2 = aux;
}

int comparar_casillas(tcasilla c1, tcasilla c2)
{
    if (c1.letra == c2.letra)
        return 1;
    else
        return 0;
}