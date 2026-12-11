#include "tablero.h"
#include "azar.h"

/*
 *
 * El fichero memory_ind.c solo tiene la funcion: int main()
 * Dicha funcion:
 *
 * 1) Declara una variable de tipo ttablero para guardar el tablero de juego
 * 2) Inicializa el tablero de juego
 * 4) Mientras el tablero no esté vacío:
 *       imprime el tablero
 *       realiza una jugada
 * 5) Una vez el tablero está vacío (se han emparejado todas las cartas), muestra el resultado del juego.
 */

int main()
{
    ttablero juego;

    inicializar_azar();
    inicializar_tablero(&juego);
    while (juego.ncartas > 0)
    {
        imprimir_tablero(juego);
        realizar_jugada(&juego);
    }

    imprimir_tablero(juego);
    resultados(juego);
}