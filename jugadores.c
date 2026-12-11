#include <stdio.h>
#include "jugadores.h"
#include "azar.h"

void inicializar_jugadores(tjugadores *js)
{
    int i;

    do
    {
        printf("Numero de jugadores (1-%d): ", MAX_JUGADORES);
        scanf("%d%*c", &js->njugadores);
    } while (js->njugadores < 1 || js->njugadores > MAX_JUGADORES);

    printf("Introduce los nombres de los jugadores (MAX 20 caracteres):\n");
    for (i = 0; i < js->njugadores; i++)
    {
        printf("Nombre J%d? ", i + 1);
        scanf("%[^\n]%*c", js->juga[i].nom);
        js->juga[i].puntos = 0;
    }

    js->turno = numero_al_azar(js->njugadores);
}

void imprimir_info_jugadores(tjugadores js)
{
    int i;

    if (js.njugadores == 1)
        printf("\nPUNTUACION:\n");
    else
        printf("\nPUNTUACIONES:\n");
    for (i = 0; i < js.njugadores; i++)
        printf("J%d (%s): %d puntos\n", i + 1, js.juga[i].nom, js.juga[i].puntos);
    printf("\n");
}

void pasar_turno(tjugadores *js)
{
    js->turno = (js->turno + 1) % js->njugadores;
}

void mostrar_ganadores(tjugadores js)
{
    int i, puntos_max = 0;

    printf("PARTIDA FINALIZADA!\n");
    for (i = 0; i < js.njugadores; i++)
        if (js.juga[i].puntos > puntos_max)
            puntos_max = js.juga[i].puntos;

    printf("\nGANADOR/ES:\n");
    for (i = 0; i < js.njugadores; i++)
        if (js.juga[i].puntos == puntos_max)
            printf("%s: %d puntos\n", js.juga[i].nom, js.juga[i].puntos);
    printf("\n");
}