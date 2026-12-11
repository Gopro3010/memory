#ifndef TABLERO_H
#define TABLERO_H

#include "casilla.h"
#include "jugadores.h"
#define TAMANYO_MAX 50
#define MIN_PAREJAS 2
#define MAX_PAREJAS 50

typedef struct
{
    int ncartas, nfil, ncol, nfallos;
    char pruebas;
    tcasilla m_tablero[TAMANYO_MAX][TAMANYO_MAX];
} ttablero;

void inicializar_tablero(ttablero *tablero);
void tamanyo_tablero(ttablero *tablero);
void inicializar_casillas(ttablero *tablero);
void imprimir_tablero(ttablero tablero);
void mezclar_tablero(ttablero *tablero);
void realizar_jugada(ttablero *tablero, tjugadores *js);
void resultados(ttablero tablero);

#endif