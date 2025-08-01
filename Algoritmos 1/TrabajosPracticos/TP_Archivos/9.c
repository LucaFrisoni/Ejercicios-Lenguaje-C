// 9) Se tiene un archivo con los siguientes datos de los empleados de una empresa:
// Apellido
// Nombre (35 caracteres)
// Fecha de Nacimiento (día, mes y año)
// Fecha de Ingreso (día , mes y año)
// Sueldo Básico
// Se conoce la fecha de procesamiento.
// Se pide:
// a) imprimir un listado con los apellidos y nombres de las personas que cumplen años en el mes.
// b) Calcular e informar una suma de regalo equivalente al uno por mil del sueldo por cada año cumplido.
#include <stdio.h>
typedef struct
{
    int dia;
    int mes;
    int año;
} fecha;
typedef struct
{
    char Apellido[35];
    char Nombre[35];
    fecha FechaNacimiento;
    fecha FechaIngreso;
    float Sueldo
} empleado;

void mostrar_cumpleanieros(FILE *archivo, fecha fecha_procesamiento)
{
    empleado empleado1;
    while (!feof(archivo))
    {
        fread(&empleado1, sizeof(empleado), 1, archivo);
        if (empleado1.FechaNacimiento.dia == fecha_procesamiento.dia && empleado1.FechaNacimiento.mes == fecha_procesamiento.mes)
        {
            printf("--%s %s cumple años en el mes\n", empleado1.Apellido, empleado1.Nombre);
            int anios_en_empresa = fecha_procesamiento.año - empleado1.FechaIngreso.año;
            if ((fecha_procesamiento.mes < empleado1.FechaIngreso.mes) || (fecha_procesamiento.mes == empleado1.FechaIngreso.mes && fecha_procesamiento.dia < empleado1.FechaIngreso.dia))
            {
                anios_en_empresa--;
            }
             float bono = (empleado1.Sueldo * anios_en_empresa) / 1000.0f;
            printf("Le corresponde un bono de de regalo de %.2f", bono);
        }
    }
}

int main()
{
    FILE *archivo;
    archivo = fopen("ruta_archivo.txt", "rb");
    fecha fecha_procesamiento;
    fecha_procesamiento.dia = 02;
    fecha_procesamiento.mes = 06;
    fecha_procesamiento.año = 2025;

    if (archivo == NULL)
    {
        printf("No se pudo leer el archivo")
    }
    else
    {
        mostrar_cumpleanieros(archivo, fecha_procesamiento);
        fclose(archivo);
    }
    return 0;
}