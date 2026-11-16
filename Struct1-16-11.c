
#include <stdio.h>

struct Alumno {
    char nombre[30];
    int edad;
    int año;
};

int main() {
    struct Alumno alumno;

    printf("Ingrese el nombre del alumno: ");
    scanf("%s", alumno.nombre);

    printf("Ingrese la edad: ");
    scanf("%d", &alumno.edad);

    printf("Ingrese el año: ");
    scanf("%d", &alumno.año);

    printf("\nDATOS DEL ALUMNO\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Año: %d\n", alumno.año);

    printf("\nMODIFICAR DATOS\n");

    printf("Ingrese el nuevo nombre: ");
    scanf("%s", alumno.nombre);

    printf("Ingrese la nueva edad: ");
    scanf("%d", &alumno.edad);

    printf("Ingrese el nuevo año: ");
    scanf("%d", &alumno.año);

    printf("\nDATOS MODIFICADOS\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Año: %d\n", alumno.año);

    return 0;
}
