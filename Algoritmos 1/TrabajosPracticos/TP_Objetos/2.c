// 2) Se tienen datos de empleados de una empresa según la siguiente
// estructura:
// Apellido (cadena 35)
// Nombre (cadena 35)
// Legajo (entero 5 dígitos)
// Dirección:
// Calle (cadena 50)
// Número (entero)
// Localidad (cadena 50)
// Provincia (cadena 50)
// Código Postal (entero)
// Fecha de Nacimiento: Día, Mes, Año
// Fecha de Ingreso: Día, Mes, Año
// Se pide hacer un programa que almacene los datos de todos los empleados en
// una tabla en memoria y que permita obtener un listado ordenado por pantalla
// según distintos ítems, como, por ejemplo, por Apellido y Nombre, por número
// de legajo, por edad, por antigüedad, por localidad.
// Utilizar un esquema tipo menú.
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

void ord_edad(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {
            fecha f1 = Empleados[j].FechaNacimiento;
            fecha f2 = Empleados[j + 1].FechaNacimiento;

            bool es_mas_joven =
                (f1.año < f2.año) ||
                (f1.año == f2.año && f1.mes < f2.mes) ||
                (f1.año == f2.año && f1.mes == f2.mes && f1.dia < f2.dia);

            if (es_mas_joven)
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

void ord_antiguedad(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {
            fecha f1 = Empleados[j].FechaIngreso;
            fecha f2 = Empleados[j + 1].FechaIngreso;

            bool es_mas_nuevo =
                (f1.año > f2.año) ||
                (f1.año == f2.año && f1.mes > f2.mes) ||
                (f1.año == f2.año && f1.mes == f2.mes && f1.dia > f2.dia);

            if (es_mas_nuevo)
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

void ord_localidad(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {

            if (strcmp(Empleados[j].Direccion.Localidad, Empleados[j + 1].Direccion.Localidad) > 0)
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

void metodos_ordenamiento(int *num, empleado Empleados[MAX])
{
    if (*num == 1)
    {
        ord_nombre(Empleados);
    }
    else if (*num == 2)
    {
        ord_apellido(Empleados);
    }
    else if (*num == 3)
    {
        ord_legajo(Empleados);
    }
    else if (*num == 4)
    {
        ord_edad(Empleados);
    }
    else if (*num == 5)
    {
        ord_antiguedad(Empleados);
    }
    else
    {
        ord_localidad(Empleados);
    }
}



void mostrar_empleados(empleado Empleados[MAX])
{
    for (int i = 0; i < MAX; i++)
    {
        printf("----- Empleado %d -----\n", i);
        printf("Nombre: %s\n", Empleados[i].Nombre);
        printf("Apellido: %s\n", Empleados[i].Apellido);
        printf("Legajo: %d\n", Empleados[i].Legajo);

        printf("Dirección: %s %d\n", Empleados[i].Direccion.Calle, Empleados[i].Direccion.Domicilio);
        printf("Localidad: %s\n", Empleados[i].Direccion.Localidad);
        printf("Provincia: %s\n", Empleados[i].Direccion.Provincia);
        printf("Código Postal: %d\n", Empleados[i].Direccion.CodigoPostal);

        printf("Fecha de Nacimiento: %02d/%02d/%04d\n",
               Empleados[i].FechaNacimiento.dia,
               Empleados[i].FechaNacimiento.mes,
               Empleados[i].FechaNacimiento.año);

        printf("Fecha de Ingreso: %02d/%02d/%04d\n",
               Empleados[i].FechaIngreso.dia,
               Empleados[i].FechaIngreso.mes,
               Empleados[i].FechaIngreso.año);

        printf("------------------------\n\n");
    }
}

void menu(int *num, empleado Empleados[MAX])
{
    while (*num != 0)
    {
        printf("Ingrese el número de la opcion que desea seleccionar(0 para salir):\n");
        printf("--1:Ordenamiento por Nombre\n");
        printf("--2:Ordenamiento por Apellido\n");
        printf("--3:Ordenamiento por Legajo\n");
        printf("--4:Ordenamiento por Edad\n");
        printf("--5:Ordenamiento por Antigüedad\n");
        printf("--6:Ordenamiento por Localidad\n");
        scanf("%d", num);
        if (*num != 0)
        {
            metodos_ordenamiento(num, Empleados);
            mostrar_empleados(Empleados);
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