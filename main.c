#include <stdio.h>
#include "asientos.h"

int main() {
    Avion_t asiento[FILA][COLUMNA] = {0};
    int op;

    do {
        op = menu();
        switch (op) {
            case RESERVAR:
                Cargar(asiento);
                break;
            case CANCELAR:
                Cancelar(asiento);
                break;
            case MOSTRAR:
                Mostrar(asiento);
                break;
            case CONSULTAR:
                Consultar(asiento);
                break;
        }
    } while (op != SALIR);

    return 0;
}