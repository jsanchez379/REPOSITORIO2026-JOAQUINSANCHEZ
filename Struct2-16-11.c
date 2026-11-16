#include <stdio.h>

struct Alumno {
    char nombre[30];
    int edad;
    int año;
};

int main() {
    struct Alumno alumno[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("\nIngrese los datos del alumno %d\n", i + 1);

        printf("Nombre: ");
        scanf("%s", alumno[i].nombre);

        printf("Edad: ");
        scanf("%d", &alumno[i].edad);

        printf("Año: ");
        scanf("%d", &alumno[i].año);
    }

    printf("\nDATOS DE LOS ALUMNOS\n");

    for (i = 0; i < 3; i++) {
        printf("\nAlumno %d\n", i + 1);
        printf("Nombre: %s\n", alumno[i].nombre);
        printf("Edad: %d\n", alumno[i].edad);
        printf("Año: %d\n", alumno[i].año);
    }

    printf("\nMODIFICAR DATOS\n");

    for (i = 0; i < 3; i++) {
        printf("\nModificar alumno %d\n", i + 1);

        printf("Nuevo nombre: ");
        scanf("%s", alumno[i].nombre);

        printf("Nueva edad: ");
        scanf("%d", &alumno[i].edad);

        printf("Nuevo año: ");
        scanf("%d", &alumno[i].año);
    }

    printf("\nDATOS MODIFICADOS\n");

    for (i = 0; i < 3; i++) {
        printf("\nAlumno %d\n", i + 1);
        printf("Nombre: %s\n", alumno[i].nombre);
        printf("Edad: %d\n", alumno[i].edad);
        printf("Año: %d\n", alumno[i].año);
    }

    return 0;
}
