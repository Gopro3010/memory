#ifndef CASILLA_H
#define CASILLA_H

#define TAPADA 0
#define DESTAPADA 1
#define VACIA 2
#define NLETRAS 26

typedef struct
{
    int estado;
    char letra;
} tcasilla;

char imprimir_letra(int i);
void mostrar_casilla(tcasilla casilla, char prueba);
void intercanviar_casillas(tcasilla *c1, tcasilla *c2);
int comparar_casillas(tcasilla c1, tcasilla c2);

#endif