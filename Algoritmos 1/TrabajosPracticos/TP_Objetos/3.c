// 3) Dada la estructura de datos del problema anterior, escribir el algoritmo de
// búsqueda binaria para la búsqueda de un dato correspondiente a los campos de
// Apellido, Nombre o número de legajo, a elección del usuario.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 3
typedef struct
{
    char Calle[50];
    int Domicilio;
    char Localidad[50];
    char Provincia[50];
    int CodigoPostal;
} direccion;
typedef struct
{
    int dia;
    int mes;
    int año;
} fecha;
typedef struct
{
    char Nombre[35];
    char Apellido[35];
    int Legajo;
    direccion Direccion;
    fecha FechaNacimiento;
    fecha FechaIngreso;
} empleado;

void obtener_string_nombres(char palabra[35])
{
    fgets(palabra, 35, stdin);
    fflush(stdin);                          // limpia el buffer
    palabra[strcspn(palabra, "\n")] = '\0'; // Eliminamos el salto de linea que agrega fgets
}

void obtener_string_direccion(char palabra[50])
{
    fgets(palabra, 50, stdin);
    fflush(stdin);                          // limpia el buffer
    palabra[strcspn(palabra, "\n")] = '\0'; // Eliminamos el salto de linea que agrega fgets
}

void cargar_empleados(empleado Empleados[MAX])
{
    int i;
    for (i = 0; i < MAX; i++)
    {
        printf("Ingrese el nombre del empleado:\n");
        obtener_string_nombres(Empleados[i].Nombre);

        printf("Ingrese el apellido del empleado:\n");
        obtener_string_nombres(Empleados[i].Apellido);

        printf("Ingrese el legajo del empleado:\n");
        scanf("%d", &Empleados[i].Legajo);
        getchar(); // Limpia el salto de linea del scanf

        printf("Ingrese la direccion del empleado:\n");
        printf("--Calle:");
        obtener_string_direccion(Empleados[i].Direccion.Calle);
        printf("--Domicilio:");
        scanf("%d", &Empleados[i].Direccion.Domicilio);
        getchar(); // Limpia el salto de linea del scanf
        printf("--Localidad:");
        obtener_string_direccion(Empleados[i].Direccion.Localidad);
        printf("--Provincia:");
        obtener_string_direccion(Empleados[i].Direccion.Provincia);
        printf("--CodigoPostal:");
        scanf("%d", &Empleados[i].Direccion.CodigoPostal);

        printf("\nIngrese la fecha de nacimiento del empleado:\n");
        printf("--Dia:");
        scanf("%d", &Empleados[i].FechaNacimiento.dia);
        printf("--Mes:");
        scanf("%d", &Empleados[i].FechaNacimiento.mes);
        printf("--Año:");
        scanf("%d", &Empleados[i].FechaNacimiento.año);

        printf("\nIngrese la fecha de ingreso del empleado:\n");
        printf("--Dia:");
        scanf("%d", &Empleados[i].FechaIngreso.dia);
        printf("--Mes:");
        scanf("%d", &Empleados[i].FechaIngreso.mes);
        printf("--Año:");
        scanf("%d", &Empleados[i].FechaIngreso.año);
        getchar(); // Limpia el salto de linea del scanf
    }
}

void ord_nombre(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {

            if (strcmp(Empleados[j].Nombre, Empleados[j + 1].Nombre) > 0)
            {
                hubo_intercambio = true;
                empleado aux = Empleados[j];
                Empleados[j] = Empleados[j + 1];
                Empleados[j + 1] = aux;
            }
        }
        i++;
    }
}

void ord_apellido(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {

            if (strcmp(Empleados[j].Apellido, Empleados[j + 1].Apellido) > 0)
            {
                hubo_intercambio = true;
                empleado aux = Empleados[j];
                Empleados[j] = Empleados[j + 1];
                Empleados[j + 1] = aux;
            }
        }
        i++;
    }
}

void ord_legajo(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {

            if (Empleados[j].Legajo > Empleados[j + 1].Legajo)
            {
                hubo_intercambio = true;
                empleado aux = Empleados[j];
                Empleados[j] = Empleados[j + 1];
                Empleados[j + 1] = aux;
            }
        }
        i++;
    }
}

int busqueda_binaria_nombre(empleado Empleados[MAX], char buscado[35])
{
    int inf = 0, sup = MAX - 1, mit;
    int posicion = -1;
    bool terminado = false;

    while (!terminado)
    {
        if ((strcmp(buscado, Empleados[sup].Nombre) > 0) || (strcmp(buscado, Empleados[inf].Nombre) < 0))
        {
            terminado = true;
            posicion = -1; // no está
        }
        else
        {
            mit = (inf + sup) / 2;
            if (strcmp(buscado, Empleados[mit].Nombre) == 0)
            {
                terminado = true;
                posicion = mit; // encontrado
            }
            else
            {
                if (strcmp(buscado, Empleados[mit].Nombre) > 0)
                    inf = mit + 1;
                else
                    sup = mit - 1;
            }
        }
    }

    return posicion;
}

int busqueda_binaria_apellido(empleado Empleados[MAX], char buscado[35])
{
    int inf = 0, sup = MAX - 1, mit;
    int posicion = -1;
    bool terminado = false;

    while (!terminado)
    {
        if ((strcmp(buscado, Empleados[sup].Apellido) > 0) || (strcmp(buscado, Empleados[inf].Apellido) < 0))
        {
            terminado = true;
            posicion = -1; // no está
        }
        else
        {
            mit = (inf + sup) / 2;
            if (strcmp(buscado, Empleados[mit].Apellido) == 0)
            {
                terminado = true;
                posicion = mit; // encontrado
            }
            else
            {
                if (strcmp(buscado, Empleados[mit].Apellido) > 0)
                    inf = mit + 1;
                else
                    sup = mit - 1;
            }
        }
    }

    return posicion;
}

int busqueda_binaria_legajo(empleado Empleados[MAX], int buscado)
{
    int inf = 0, sup = MAX - 1, mit;
    int posicion = -1;
    bool terminado = false;

    while (!terminado)
    {
        if (buscado > Empleados[sup].Legajo || buscado < Empleados[inf].Legajo)
        {
            terminado = true;
            posicion = -1; // no está
        }
        else
        {
            mit = (inf + sup) / 2;
            if (buscado == Empleados[mit].Legajo)
            {
                terminado = true;
                posicion = mit; // encontrado
            }
            else
            {
                if (buscado > Empleados[mit].Legajo)
                    inf = mit + 1;
                else
                    sup = mit - 1;
            }
        }
    }

    return posicion;
}

void metodos_busqueda(int *num, empleado Empleados[MAX])
{
    if (*num == 1)
    {
        ord_nombre(Empleados);
        char nombre[35];
        printf("Ingrese el nombre que desea buscar:\n");
        getchar(); // Limpia el enter previo
        obtener_string_nombres(nombre);
        int pos = busqueda_binaria_nombre(Empleados, nombre);
        if (pos != -1)
            printf("Empleado encontrado: %s %s, Legajo: %d\n", Empleados[pos].Nombre, Empleados[pos].Apellido, Empleados[pos].Legajo);
        else
            printf("Empleado no encontrado.\n");
    }
    else if (*num == 2)
    {
        ord_apellido(Empleados);
        char apellido[35];
        printf("Ingrese el apellido que desea buscar:\n");
        getchar();
        obtener_string_nombres(apellido);
        int pos = busqueda_binaria_apellido(Empleados, apellido);
        if (pos != -1)
            printf("Empleado encontrado: %s %s, Legajo: %d\n", Empleados[pos].Nombre, Empleados[pos].Apellido, Empleados[pos].Legajo);
        else
            printf("Empleado no encontrado.\n");
    }

    else
    {
        ord_legajo(Empleados);
        int legajo;
        printf("Ingrese el legajo que desea buscar:\n");
        scanf("%d", &legajo);
        int pos = busqueda_binaria_legajo(Empleados, legajo);
        if (pos != -1)
            printf("Empleado encontrado: %s %s, Legajo: %d\n", Empleados[pos].Nombre, Empleados[pos].Apellido, Empleados[pos].Legajo);
        else
            printf("Empleado no encontrado.\n");
    }
}

void menu(int *num, empleado Empleados[MAX])
{
    while (*num != 0)
    {
        printf("Ingrese el número de la opcion que desea seleccionar(0 para salir):\n");
        printf("--1:Busqueda por Nombre\n");
        printf("--2:Busqueda por Apellido\n");
        printf("--3:Busqueda por Legajo\n");

        scanf("%d", num);
        if (*num != 0)
        {
            metodos_busqueda(num, Empleados);
        }
    }
}

int main()
{
    int num = 1;
    empleado Empleados[MAX];
    cargar_empleados(Empleados);
    menu(&num, Empleados);
    return 0;
}