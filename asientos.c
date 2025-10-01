#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "asientos.h"

int menu(void) {
    int op;
    printf("\n\t\t\t BIENVENIDO A VUELOS DEL FUTURO S.A\n");
    printf("\n\t\t\t - Reservar Asiento <1>\n");
    printf("\t\t\t - Cancelar Reserva <2>\n");
    printf("\t\t\t - Mostrar ocupados y libres <3>\n");
    printf("\t\t\t - Consultar reservas por pasajero <4>\n");
    printf("\t\t\t - SALIR <5>\n");
    printf("\n\t\t\t Ingrese Opcion [1-5] : ");
    scanf("%d", &op);
    return op;
}

void Cargar(Avion_t asiento[FILA][COLUMNA]) {
    int fila; char columna; bool flag=false;
    do {
        do {
            printf("Ingrese el numero de fila <1 a 25>: ");
            scanf("%d", &fila);
        } while (fila < 1 || fila > FILA);

        do {
            printf("Ingrese la columna <A, B, C o D>: ");
            limpiarBuffer();
            scanf(" %c", &columna);
            columna = toupper(columna);
        } while (columna < 'A' || columna > 'D');

        columna -= 'A';
        if (asiento[fila-1][columna].ocupado == LIBRE) {
            printf("Ingrese el nombre del pasajero: ");
            limpiarBuffer();
            scanf(" %[^\n]", asiento[fila-1][columna].pasajero);
            asiento[fila-1][columna].ocupado = OCUPADO;
            flag = true;
            printf("Reserva exitosa! Buen viaje %s\n", asiento[fila-1][columna].pasajero);
        } else {
            printf("El asiento esta ocupado, elija otro\n");
        }
    } while (!flag);
}

void Cancelar(Avion_t asiento[FILA][COLUMNA]) {
    int fila; char columna;
    do {
        printf("Ingrese el numero de fila <1 a 25>: ");
        scanf("%d", &fila);
    } while (fila < 1 || fila > FILA);

    do {
        printf("Ingrese la columna <A, B, C o D>: ");
        limpiarBuffer();
        scanf(" %c", &columna);
        columna = toupper(columna);
    } while (columna < 'A' || columna > 'D');

    columna -= 'A';
    if (asiento[fila-1][columna].ocupado == OCUPADO) {
        asiento[fila-1][columna].ocupado = LIBRE;
        asiento[fila-1][columna].pasajero[0] = '\0'; // <-- corregido
        printf("Cancelacion exitosa!\n");
    } else {
        printf("El asiento ya se encuentra libre\n");
    }
}

void Mostrar(Avion_t asiento[FILA][COLUMNA]) {
    char aux;
    printf("\n\t\t\t\t\tEstado de Reservas\n\n");
    for (int i = 0; i < FILA; i++) {
        for (int j = 0; j < COLUMNA; j++) {
            char estado[10];
            if (asiento[i][j].ocupado == OCUPADO) {
                strcpy(estado,"Ocupado");
            } else {
                strcpy(estado,"Libre");
            }
            aux = (j+'A');
            printf("%2d %c: %-10s %-10s\t", i+1, aux, estado, asiento[i][j].pasajero);
        }
        printf("\n");
    }
}

void Consultar(Avion_t asiento[FILA][COLUMNA]) {
    char nombre[MAX_CHAR]; char aux; bool flag=false;
    int ocupado=0, libre=0;

    printf("Ingrese el nombre del pasajero: ");
    limpiarBuffer();
    scanf(" %[^\n]", nombre);

    for (int i = 0; i < FILA; i++) {
        for (int j = 0; j < COLUMNA; j++) {
            if (strcasecmp(nombre, asiento[i][j].pasajero) == 0) {
                aux = (j+'A');
                printf("La/s Reserva/s del pasajero %s es/son: %d %c\n",
                       asiento[i][j].pasajero, i+1, aux);
                flag = true;
            }
        }
    }

    if (!flag) {
        printf("No hay reservas a nombre de ese pasajero\n");
    }

    for (int i = 0; i < FILA; i++) {
        for (int j = 0; j < COLUMNA; j++) {
            if (asiento[i][j].ocupado == OCUPADO) ocupado++;
            else libre++;
        }
    }
    printf("Los asientos libres son: %d\n", libre);
    printf("Los asientos ocupados son: %d\n", ocupado);
}

void limpiarBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { }
}