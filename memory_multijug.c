#include "tablero.h"
#include "jugadores.h"
#include "azar.h"
#include <stdio.h>


/*
 *
 * El fichero memory_multijug.c solo tiene la funcion: int main()
 * Dicha funcion:
 * 
 * 1) Declara una variable de tipo ttablero para guardar el tablero de juego
 * 2) Declara una variable de tipo tjugadores para guardar la información de los 
 *    jugadores (nombre, puntos y quien tiene el turno)
 * 3) Inicializa el tablero de juego y la información de los jugadores
 * 4) Mientras el tablero no esté vacío: 
 *       imprime el tablero y puntuacion jugadores
 *       realiza una jugada  
 * 5) Una vez el tablero está vacío (se han emparejado todas las cartas), muestra todos los ganadores.
 */

int main(void)
{
    tjugadores partida;
    ttablero juego;

    inicializar_azar();
    inicializar_tablero(&juego);
    inicializar_jugadores(&partida);
    while (juego.ncartas > 0)
    {
        imprimir_tablero(juego);
        imprimir_info_jugadores(partida);
        realizar_jugada(&juego, &partida);
    }
    imprimir_tablero(juego);
    printf("PARTIDA FINALIZADA\n");
    mostrar_ganadores(partida);
}