#include <stdio.h>
#include <string.h>

int main() {

    int vector[5];
    int i, posicion;
    char opcion[20];

    // Cargar los datos del vector
    printf("Ingrese 5 valores para el vector:\n");

    for (i = 0; i < 5; i++) {
        printf("Ingrese el valor %d: ", i + 1);
        scanf("%d", &vector[i]);
    }

    // Consultar los datos
    do {

        printf("\nEscriba continuar o finalizar: ");
        scanf("%19s", opcion);

        if (strcmp(opcion, "continuar") == 0) {

            printf("\nIngrese la posicion del dato que desea consultar (1-5): ");
            scanf("%d", &posicion);

            if (posicion >= 1 && posicion <= 5) {
                printf("El dato de la posicion %d es: %d\n",
                       posicion, vector[posicion - 1]);
            } else {
                printf("ERROR: posicion no valida.\n");
            }

        } 
        else if (strcmp(opcion, "finalizar") == 0) {

            printf("\nPrograma finalizado.\n");

        } 
        else {

            printf("\nERROR: debe escribir continuar o finalizar.\n");
            break;

        }

    } while (strcmp(opcion, "continuar") == 0);

    return 0;
}

