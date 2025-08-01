// 10) Una escuela tiene en el archivo archivo.dat, los siguientes datos de sus alumnos:
// Nombre
// Año
// División
// Promedio general
// El archivo está ordenado en forma creciente por año y división.
// Se pide:
// a) Imprimir un listado por año y división con los nombres de los alumnos y sus promedios.
// b) Informar, al final del proceso, el nombre del alumno de mejor promedio de la escuela.
// c) Grabar en un archivo los siguientes datos de cada año y división:
// Año, División, Cantidad de alumnos.
#include <stdio.h>
#include <string.h>
typedef struct
{
    char Nombre[35];
    int Anio;
    int Division;
    float Promedio_general;
} alumno;

void listado_alumnos(FILE *archivo)
{
    alumno tipo_alumno_r;
    FILE *nuevo_archivo;

    nuevo_archivo = fopen("ruta_nuevo_archivo.txt", "w");
    if (nuevo_archivo == NULL)
    {
        printf("No se puedo crear el archivo");
        return;
    }
    fread(&tipo_alumno_r, sizeof(alumno), 1, archivo);

    int flag_anio = tipo_alumno_r.Anio;
    int flag_division = tipo_alumno_r.Division;

    char mejor_alumno[35];
    float mejor_promedio = tipo_alumno_r.Promedio_general;
    strcpy(mejor_alumno, tipo_alumno_r.Nombre);

    int contador_alumnos = 0;

    printf("Año %d\n", flag_anio);
    printf("--Division %d\n", flag_division);

    fprintf(nuevo_archivo, "Año:%d, Division:%d, ", flag_anio, flag_division);

    while (!feof(archivo))
    {

        if (flag_anio != tipo_alumno_r.Anio)
        {
            flag_anio = tipo_alumno_r.Anio;
            printf("Año %d\n", flag_anio);

            contador_alumnos = 0;
        }

        if (flag_anio == tipo_alumno_r.Anio && flag_division != tipo_alumno_r.Division)
        {
            if (contador_alumnos != 0)
            {
                fprintf(nuevo_archivo, "Cantidad ALumnos:%d\n", contador_alumnos);
            }

            flag_division = tipo_alumno_r.Division;
            printf("--Division %d\n", flag_division);

            fprintf(nuevo_archivo, "Año:%d, Division:%d, ", flag_anio, flag_division);
            contador_alumnos = 0;
        }

        if (flag_anio == tipo_alumno_r.Anio && flag_division == tipo_alumno_r.Division)
        {
            printf("---Alumnos:\n");
            printf("%s con promedio %.2f\n", tipo_alumno_r.Nombre, tipo_alumno_r.Promedio_general);

            contador_alumnos++;
        }

        if (tipo_alumno_r.Promedio_general > mejor_promedio)
        {
            mejor_promedio = tipo_alumno_r.Promedio_general;
            strcpy(mejor_alumno, tipo_alumno_r.Nombre);
        }

        if (fread(&tipo_alumno_r, sizeof(alumno), 1, archivo) != 1)
        {
            fprintf(nuevo_archivo, "Cantidad ALumnos:%d\n", contador_alumnos);
        }
    }

    printf("El mejor alumno es %s con un promedio de %.2f", mejor_alumno, mejor_promedio);

    fclose(nuevo_archivo);
}

int main()
{
    FILE *archivo;
    archivo = fopen("ruta_archivo.txt", "rb");
    if (archivo == NULL)
    {
        printf("No se puedo abrir el archivo");
    }
    else
    {
        listado_alumnos(archivo);
        fclose(archivo);
    }

    return 0;
}