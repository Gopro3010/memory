#include <stdio.h>
#include "tablero.h"
#include "casilla.h"
#include "azar.h"
#include "colores.h"

void inicializar_tablero(ttablero *tablero)
{
    int i, parejas;

    do
    {
        printf("Con cuantas parejas de cartas quieres jugar [%d-%d]: ", MIN_PAREJAS, MAX_PAREJAS);
        scanf("%d%*c", &parejas);
    } while (parejas < MIN_PAREJAS || parejas > MAX_PAREJAS);
    tablero->ncartas = 2 * parejas;
    //
    tamanyo_tablero(tablero);
    //
    printf("BUSCAR PAREJAS DE LAS SIGUIENTES LETRAS: ");
    for (i = 0; i < parejas; i++)
    {
        if (i > 0)
            printf("-");
        printf("%c", imprimir_letra(i));
    }
    printf("\n");
    //
    do
    {
        printf("Quieres mostrar el tablero destapado para realizar pruebas [Y/N]? ");
        scanf("%c%*c", &tablero->pruebas);
    } while (tablero->pruebas != 'Y' && tablero->pruebas != 'y' && tablero->pruebas != 'N' && tablero->pruebas != 'n');
    //
    inicializar_casillas(tablero);
    mezclar_tablero(tablero);
    tablero->nfallos = 0;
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
            tablero->m_tablero[i][j].letra = imprimir_letra(count);
            count++;
            // Reiniciar al llegar a la mitad
            if (count == tablero->ncartas / 2)
                count = 0;
            tablero->m_tablero[i][j].estado = TAPADA;
        }
}

void imprimir_tablero(ttablero tablero)
{
    int i, j;

    limpiar_pantalla();
    printf("\n    ");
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

void mezclar_tablero(ttablero *tablero)
{
    int i, j, num_azar, f2, c2;

    for (i = 0; i < tablero->nfil; i++)
        for (j = 0; j < tablero->ncol; j++)
        {
            num_azar = numero_al_azar(tablero->ncartas);
            f2 = num_azar / tablero->ncol;
            c2 = num_azar % tablero->ncol;

            intercanviar_casillas(&tablero->m_tablero[i][j], &tablero->m_tablero[f2][c2]);
        }
}

void realizar_jugada(ttablero *tablero, tjugadores *js)
{
    int f1, c1, f2, c2, exit;

    printf("Juega el jugador J%d (%s)\n", js->turno + 1, js->juga[js->turno].nom);
    do
    {
        printf("\nPrimera carta a destapar [fila-columna]: ");
        scanf("%d-%d%*c", &f1, &c1);
    } while (f1 < 0 || c1 < 0 || f1 >= tablero->nfil || c1 >= tablero->ncol || tablero->m_tablero[f1][c1].estado != TAPADA);

    tablero->m_tablero[f1][c1].estado = DESTAPADA;
    imprimir_tablero(*tablero);

    do
    {
        printf("\nSegunda carta a destapar [fila-columna]: ");
        scanf("%d-%d%*c", &f2, &c2);
    } while (f2 < 0 || c2 < 0 || f2 >= tablero->nfil || c2 >= tablero->ncol || tablero->m_tablero[f2][c2].estado != TAPADA);

    tablero->m_tablero[f2][c2].estado = DESTAPADA;
    imprimir_tablero(*tablero);

    exit = comparar_casillas(tablero->m_tablero[f1][c1], tablero->m_tablero[f2][c2]);
    if (exit == 1)
    {
        tablero->m_tablero[f1][c1].estado = VACIA;
        tablero->m_tablero[f2][c2].estado = VACIA;
        tablero->ncartas = tablero->ncartas - 2;
        js->juga[js->turno].puntos++; // Augmentar la puntuació
        cambiar_color_fondo(YELLOW);
        printf("\nPAREJA CONSEGUIDA\nPulse <enter> para seguir jugando\n");
        cambiar_color_fondo_default();
        scanf("%*c");
    }
    else if (exit == 0)
    {
        tablero->m_tablero[f1][c1].estado = TAPADA;
        tablero->m_tablero[f2][c2].estado = TAPADA;
        tablero->nfallos++;
        pasar_turno(js);
        cambiar_color_fondo(YELLOW);
        printf("\nOHHH! NO SON PAREJA\nPulse <enter> para seguir jugando\n");
        cambiar_color_fondo_default();
        scanf("%*c");
    }
}

void resultados(ttablero tablero)
{
    float eficiencia;

    printf("\nPARTIDA FINALIZADA!\n\nNumero de fallos = %d\n", tablero.nfallos);
    if(tablero.nfallos == 0)
        eficiencia = 100;
    else
        eficiencia = ((tablero.nfil * tablero.ncol / 2) - 1) / tablero.nfallos * 100;
    printf("Eficiencia = %.1f ", eficiencia);

    if (eficiencia >= 80)
        printf("(MEMORIA EXCELENTE)\n");
    else if (eficiencia >= 60)
        printf("(BUENA MEMORIA)\n");
    else if (eficiencia >= 40)
        printf("(MEMORIA MEDIA)\n");
    else
        printf("(POCA MEMORIA, BAJA RETENCION)\n");
}