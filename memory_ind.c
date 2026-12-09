#include "tablero.h"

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
    inicializar_tablero(&juego);
    imprimir_tablero(juego);
}