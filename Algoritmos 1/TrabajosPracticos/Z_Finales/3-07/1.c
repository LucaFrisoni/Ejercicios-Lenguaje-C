// Una farmacia dispone de un archivo binario llamado medicamentos.dat, cuyos registros tienen la siguiente estructura:
// código (entero)
// categoría (cadena de hasta 25 caracteres, ej. "analgésicos", "antibióticos", etc.)
// nombre_comercial (cadena de hasta 30 caracteres)
// stock_actual (entero)

// El archivo no está ordenado y no entra completamente en memoria.
// Desarrollar un programa modular que permita:

// Solicitar al usuario una categoría.
// Generar una tabla en memoria llamada medxcat que contenga todos los medicamentos de esa categoría.
// La tabla debe tener la misma estructura que el archivo original.
// Suponer que la tabla tiene como máximo 200 registros y entra en memoria.
// Mostrar por pantalla los medicamentos de medxcat cuyo stock_actual sea superior al stock promedio dentro de esa categoría.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 200
typedef struct
{
    int codigo;
    char categoria[25];
    char nombre_comercial[30];
    int stock_actual;
} t_registro;

void ingreso_categoria(char categoria[25])
{
    printf("Ingrese una categoria:\n");
    fgets(categoria, 25, stdin);
    fflush(stdin);
    categoria[strcspn(categoria, "\n")] = '\0';
}

void filtrando_archivo(char categoria[25], FILE *archivo, t_registro medxcat[], int *ml, int *stock_promedio)
{
    t_registro registro;
    int i = 0;
    while (!feof(archivo))
    {
        if (fread(&registro, sizeof(t_registro), 1, archivo) == 1 && strcmp(registro.categoria, categoria) == 0)
        {
            medxcat[i] = registro;
            i++;

            *stock_promedio += registro.stock_actual;
        }
    }
    *stock_promedio = (*stock_promedio) / i + 1;
    *ml = i + 1;
}

void mostrando_stock_superior(t_registro medxcat[], int stock_promedio, int ml)
{
    int i;
    printf("Medicamentos que superan el stock_promedio:\n");
    for (i = 0; i < ml; i++)
    {
        if (medxcat[i].stock_actual > stock_promedio)
        {
            printf("-- Medicamento %d --\n", i + 1);
            printf("Codigo: %d\n", medxcat[i].codigo);
            printf("Nombre Comercial: %s\n", medxcat[i].nombre_comercial);
            printf("Stock Actual: %d\n\n", medxcat[i].stock_actual);
        }
    }
}

t_registro *crear_tabla_en_memoria()
{
    return malloc(sizeof(t_registro) * MAX);
}

int main()
{
    char categoria_ingresada[25];
    t_registro *medxcat;
    int stock_promedio = 0;
    int ml = 0;

    FILE *arch_medicamentos;
    arch_medicamentos = fopen("medicamentos.dat", "rb");

    if (arch_medicamentos == NULL)
    {
        printf("Error al abrir el archivo 'medicamentos.dat'.\n");
    }
    else
    {
        ingreso_categoria(categoria_ingresada);
        medxcat = crear_tabla_en_memoria();
        if (medxcat)
        {
            filtrando_archivo(categoria_ingresada, arch_medicamentos, medxcat, &ml, &stock_promedio);
            mostrando_stock_superior(medxcat, stock_promedio, ml);
            free(medxcat);
        }
        else
        {
            printf("Error en la asignacion de memoria.");
        }
        fclose(arch_medicamentos);
    }

    return 0;
}