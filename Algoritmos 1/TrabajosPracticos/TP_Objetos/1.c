// 1) Se tienen los siguientes datos de los empleados de una empresa:
// Apellido (35 caracteres)
// Nombre (35 caracteres)
// Fecha de Nacimiento (día, mes y año)
// Fecha de Ingreso (día, mes y año)
// Sueldo Básico

// Se conoce la cantidad N de empleados y la fecha de procesamiento.
// Se pide: Imprimir un listado con los apellidos y nombres de las personas
// que cumplan años en el mes y calcular e informar una suma de regalo
// equivalente al uno por mil del sueldo por cada año cumplido.
// tipos de estructuras propuestas:
#include <stdio.h>
#include <string.h>
#define N = 3

typedef char t_string[35];

typedef struct
{
    int dia;
    int mes;
    int anio;
} t_fecha;

typedef struct
{
    t_string apellido;
    t_string nombre;
    t_fecha fecha_nacimiento;
    t_fecha fecha_ingreso;
    float sueldo_basico;
} t_empleado;

void cargar_empleados(t_empleado empleado1, t_empleado empleado2, t_empleado empleado3)
{
    // Empleado1
    strcpy(empleado1.apellido, "Frisoni");
    strcpy(empleado1.nombre, "Luca");
    empleado1.fecha_nacimiento.dia = 25;
    empleado1.fecha_nacimiento.mes = 9;
    empleado1.fecha_nacimiento.anio = 2001;
    empleado1.fecha_ingreso.dia = 14;
    empleado1.fecha_ingreso.mes = 7;
    empleado1.fecha_ingreso.anio = 2024;
    empleado1.sueldo_basico = 1089564.54;

    // Empleado2
    strcpy(empleado2.apellido, "Arrayanaes");
    strcpy(empleado2.nombre, "Soifa");
    empleado2.fecha_nacimiento.dia = 5;
    empleado2.fecha_nacimiento.mes = 4;
    empleado2.fecha_nacimiento.anio = 2003;
    empleado2.fecha_ingreso.dia = 14;
    empleado2.fecha_ingreso.mes = 1;
    empleado2.fecha_ingreso.anio = 2025;
    empleado2.sueldo_basico = 889324.54;

    // Empleado3
    strcpy(empleado3.apellido, "Roster");
    strcpy(empleado3.nombre, "Martin");
    empleado3.fecha_nacimiento.dia = 30;
    empleado3.fecha_nacimiento.mes = 11;
    empleado3.fecha_nacimiento.anio = 1998;
    empleado3.fecha_ingreso.dia = 10;
    empleado3.fecha_ingreso.mes = 9;
    empleado3.fecha_ingreso.anio = 2020;
    empleado3.sueldo_basico = 2050879.54;
}

int main()
{
    t_empleado empleado1;
    t_empleado empleado2;
    t_empleado empleado3;
    cargar_empleados(empleado1, empleado2, empleado3);

    return 0;
}