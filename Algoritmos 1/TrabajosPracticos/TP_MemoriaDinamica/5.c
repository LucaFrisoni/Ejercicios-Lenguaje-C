// 5) Escribir un programa el cual reserve memoria dinámica para almacenar una
// cantidad n de struct del tipo t_alumno (ver anexo). El usuario debe ingresar la
// cantidad n. Luego solicitar al usuario que ingrese los datos de los n alumnos y
// almacenarlos en la memoria previamente reservada. Mostrar luego todos los
// datos de todos los alumnos. Liberar la memoria reservada al finalizar el
// programa.
#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    int padron;
    char nombre[30];
    char apellido[30];
} t_alumno;

void ingreso_n(int *n)
{
    printf("Ingrese un 'n' para indicar la cantidad de alumnos a cargar:\n");
    scanf("%d", n);
    getchar();
}

void cargar_alumno(t_alumno *alumno)
{
    printf("Ingrese el padron del alumno:\n");
    scanf("%d", &alumno->padron);
    getchar();

    printf("Ingrese el Nombre del alumno:\n");
    scanf("%s", alumno->nombre);
    getchar();

    printf("Ingrese el Apellido del alumno:\n");
    scanf("%s", alumno->apellido);
    getchar();
}

void ingreso_datos(t_alumno vector_dinamico_alumno[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        cargar_alumno(&vector_dinamico_alumno[i]);
    }
}

void imprimiendo_datos(t_alumno vector_dinamico_alumno[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("\n=== Datos del Alumno %d ===\n", i);
        printf("Padron: %d\n", vector_dinamico_alumno[i].padron);
        printf("Nombre: %s\n", vector_dinamico_alumno[i].nombre);
        printf("Apellido: %s\n", vector_dinamico_alumno[i].apellido);
    }
}

int main()
{
    int n = 0;
    ingreso_n(&n);

    //-- Se debe de crear una funcion que maneje el maloc

    // Guardo la direcc de memoria dinamica
    t_alumno *vector_dinamico_alumno = (t_alumno *)malloc(sizeof(t_alumno) * n);
    if (vector_dinamico_alumno == NULL)
    {
        printf("Error en la asisgnacion de memoria.");
    }
    else
    {
        ingreso_datos(vector_dinamico_alumno, n);
        imprimiendo_datos(vector_dinamico_alumno, n);
    }
    free(vector_dinamico_alumno);
    return 0;
}