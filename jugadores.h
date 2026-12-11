#ifndef JUGADORES_H
#define JUGADORES_H

#define MAX_NOM 20
#define MAX_JUGADORES 4

typedef struct {
    char nom[MAX_NOM + 1];
    int puntos;
} tjugador;

typedef struct {
    int njugadores, turno;
    tjugador juga[MAX_JUGADORES];
} tjugadores;

void inicializar_jugadores(tjugadores *js);
void imprimir_info_jugadores(tjugadores js);
void pasar_turno(tjugadores *js);
void mostrar_ganadores(tjugadores js);

#endif