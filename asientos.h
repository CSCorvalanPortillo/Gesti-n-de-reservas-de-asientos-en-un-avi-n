#ifndef ASIENTOS_H
#define ASIENTOS_H

#include <stdbool.h>

#define MAX_CHAR 50
#define FILA 25
#define COLUMNA 4
#define SALIR 5
#define RESERVAR 1
#define CANCELAR 2
#define MOSTRAR 3
#define CONSULTAR 4
#define OCUPADO 1
#define LIBRE 0

typedef struct {
    int fila;
    char columna;
    int ocupado; // 1 OCUPADO - 0 LIBRE
    char pasajero[MAX_CHAR];
} Avion_t;

// Prototipos
int menu(void);
void limpiarBuffer(void);
void Cargar(Avion_t[FILA][COLUMNA]);
void Cancelar(Avion_t[FILA][COLUMNA]);
void Mostrar(Avion_t[FILA][COLUMNA]);
void Consultar(Avion_t[FILA][COLUMNA]);

#endif