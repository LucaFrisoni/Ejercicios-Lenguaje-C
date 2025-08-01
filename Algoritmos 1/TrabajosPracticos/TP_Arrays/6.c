// 6) Escribir una función en C, que reciba:
// a) como primer parámetro un vector de números enteros;
// b) como segundó parámetro, la cantidad de elementos en el vector;
// c) como tercer parámetro deberá devolver la cantidad de valores negativos que hay en el vector recibido;
// d) como cuarto parámetro, la cantidad de elementos positivos que hay en el vector recibido.
// Escribir el programa que incluya a la función y las invocaciones con los siguientes ejemplos, y la respectiva impresión de los valores devueltos:
// Probar el programa con los siguiente casos:
// v1 = [2,8,1,-5,4] -> Negativos: 1 Positivos: 4
// v2 = [-2,-15,-3] -> Negativos: 3 Positivos: 0
// v3 = [0,0,10,12,23,55,1] -> Negativos: 0 Positivos: 5
// #include <stdio.h>

// void signo_V(int vector[], int tamaño, int *negativos, int *positivos)
// {
//     *negativos = 0;
//     *positivos = 0;
//     int i = 0;
//     for (i = 0; i < tamaño; i++)
//     {
//         if (vector[i] < 0)
//         {
//             *negativos += 1;
//         }
//         if (vector[i] > 0)
//         {
//             *positivos += 1;
//         }
//     }
//     printf("Negativos: %d Positivos: %d\n", *negativos, *positivos);
// }

// int main()
// {
//     int negativos = 0;
//     int positivos = 0;
//     int v1[] = {2, 8, 1, -5, 4};
//     int v2[] = {-2, -15, -3};
//     int v3[] = {0, 0, 10, 12, 23, 55, 1};

//     signo_V(v1, 5, &negativos, &positivos);
//     signo_V(v2, 3, &negativos, &positivos);
//     signo_V(v3, 7, &negativos, &positivos);
//     return 0;
// }
// 6) Escribir una función en C, que reciba:
// a) como primer parámetro un vector de números enteros;
// b) como segundó parámetro, la cantidad de elementos en el vector;
// c) como tercer parámetro deberá devolver la cantidad de valores negativos que hay en el vector recibido;
// d) como cuarto parámetro, la cantidad de elementos positivos que hay en el vector recibido.
// Escribir el programa que incluya a la función y las invocaciones con los siguientes ejemplos, y la respectiva impresión de los valores devueltos:
// Probar el programa con los siguiente casos:
// v1 = [2,8,1,-5,4] -> Negativos: 1 Positivos: 4
// v2 = [-2,-15,-3] -> Negativos: 3 Positivos: 0
// v3 = [0,0,10,12,23,55,1] -> Negativos: 0 Positivos: 5
#include <stdio.h>

int main()
{
    return 0;
}