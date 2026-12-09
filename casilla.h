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

void mostrar_casilla(tcasilla casilla, char prueba);

#endif