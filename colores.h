#ifndef COLORES_H
#define	COLORES_H

// http://stackoverflow.com/questions/3219393/stdlib-and-colored-output-in-c
// http://ascii-table.com/ansi-escape-sequences.php

#define ANSI_COLOR_WHITE   "\x1b[37;1m"
#define ANSI_COLOR_YELLOW  "\x1b[33;1m"
#define ANSI_COLOR_RED     "\x1b[31;1m"
#define ANSI_COLOR_GREEN   "\x1b[32;1m"
#define ANSI_COLOR_BLUE    "\x1b[36;1m"
#define ANSI_COLOR_BLACK   "\x1b[30;1m"

#define ANSI_BACKGROUND_WHITE   "\x1b[47m"
#define ANSI_BACKGROUND_YELLOW  "\x1b[43m"
#define ANSI_BACKGROUND_RED     "\x1b[41m"
#define ANSI_BACKGROUND_GREEN   "\x1b[42m"
#define ANSI_BACKGROUND_BLUE    "\x1b[46m"
#define ANSI_BACKGROUND_BLACK   "\x1b[40m"

#define ANSI_RESET   "\x1b[0m"

#define WHITE 0
#define YELLOW 1
#define RED 2
#define GREEN 3
#define BLUE 4
#define BLACK 5

/*
 * Dado un color (0-WHITE,  1-YELLOW, 2-RED, 3-GREEN, 4-BLUE, 5-BLACK), 
 * hace que el terminal a partir de ahora escriba los caracteres de ese color
 */
void cambiar_color_letra(int color);

/*
 * Dado un color (0-WHITE,  1-YELLOW, 2-RED, 3-GREEN, 4-BLUE, 5-BLACK) 
 * hace que el terminal a partir de ahora escriba los caracteres con el 
 * fondo en ese color
 */
void cambiar_color_fondo(int color);

/*
 * Resetea el color de la letra y el fondo con su valor por defecto.
 */
void cambiar_color_fondo_default();

/*
 * Limpia el terminal
 */
void limpiar_pantalla();

#endif	/* COLORES_H */

