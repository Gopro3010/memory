#include <stdio.h>
#include "tablero.h"
#include "casilla.h"

void inicializar_tablero(ttablero *tablero)
{
    int i, parejas;

    do
    {
        printf("Con cuantas parejas de cartas quieres jugar [2-50]: ");
        scanf("%d%*c", &parejas);
    } while (parejas < MIN_PAREJAS || parejas > MAX_PAREJAS);
    tablero->ncartas = 2 * parejas;
    //
    tamanyo_tablero(tablero);
    //
    printf("BUSCAR PAREJAS DE LAS SIGUIENTES LETRAS: ");
    for (i = 'A'; i < parejas + 'A' - 1 && i <= 'Z'; i++)
        printf("%c-", i);
    if (parejas > NLETRAS)
        for (i = 'a'; i < parejas + 'a' - 27; i++)
            printf("%c-", i);
    printf("%c\n", i);
    //
    do
    {
        printf("Quieres mostrar el tablero destapado para realizar pruebas [Y/N]? ");
        scanf("%c%*c", &tablero->pruebas);
    } while (tablero->pruebas != 'Y' && tablero->pruebas != 'y' && tablero->pruebas != 'N' && tablero->pruebas != 'n');
    //
    inicializar_casillas(tablero);
}

void tamanyo_tablero(ttablero *tablero)
{
    int aux = 1;

    tablero->ncol = 1;
    while (tablero->ncartas / aux >= aux)
    {
        if (tablero->ncartas % aux == 0)
            tablero->ncol = aux;
        aux++;
    }
    tablero->nfil = tablero->ncartas / tablero->ncol;
    printf("Tamaño del tablero = %dx%d\n", tablero->nfil, tablero->ncol);
}

void inicializar_casillas(ttablero *tablero)
{
    int i, j, count = 0;

    for (i = 0; i < tablero->nfil; i++)
        for (j = 0; j < tablero->ncol; j++)
        {
            // Les lletres de la casella
            if (count < NLETRAS)
                tablero->m_tablero[i][j].letra = 'A' + count;
            else
                tablero->m_tablero[i][j].letra = 'a' - NLETRAS + count;
            count++;
            // Reiniciar en arribar a la meitat
            if (count == tablero->ncartas / 2)
                count = 0;
            // Inicialitzar l'estat
            tablero->m_tablero[i][j].estado = TAPADA;
        }
}

void imprimir_tablero(ttablero tablero)
{
    int i, j;

    printf("    ");
    for (j = 0; j < tablero.ncol; j++)
        printf("%03d ", j);
    printf("\n");
    for (i = 0; i <= 2 * tablero.nfil; i++)
    {
        if (i % 2 == 0)
        {
            printf("   +");
            for (j = 0; j < tablero.ncol; j++)
                printf("---+");
        }
        else
        {
            printf("%03d", i / 2);
            for (j = 0; j < tablero.ncol; j++)
            {
                printf("|");
                mostrar_casilla(tablero.m_tablero[i / 2][j], tablero.pruebas);
            }
            printf("|");
        }
        printf("\n");
    }
}