// 3. Escribir una función en C, que reciba como parámetro una cadena de tipo
// t_cadena, y devuelva la cantidad de palabras que hay en la cadena.
// Considerar que una palabra está separada de otra, por uno ó más blancos.
// No recorrer la cadena más de una vez.
// Declare un tipo t_cadena acorde.
// Escribir el programa que incluya a la función y las invocaciones con los
// siguientes caso de prueba:
// cant_palabras("El sol es amarillo.") devuevle 4
// cant_palabras(" Hoy es 30 de Junio de 2021 ") devuevle 7
// cant_palabras("30/06/2021") devuelve 1
// cant_palabras("El precio es $2.000.- ") devuelve 4
// cant_palabras(" ") devuelve 0
#include <stdio.h>
#include <string.h>
#define MAX 100
typedef char t_cadena[MAX];

void strip(char string[], size_t length)
{
    // Eliminamos el ultimo espacio
    if (length > 0 && string[length - 1] == ' ')
    {
        string[length - 1] = '\0';
    }
    // Eliminamos el primer espacio
    if (string[0] == ' ')
    {
        strcpy(string, string + 1);
    }
}

void entrada_string(char string[])
{
    printf("Ingrese la oracion:");
    fgets(string, MAX, stdin);
    fflush(stdin); // limpia el buffer
    palabra[strcspn(string, "\n")] = '\0'; //Eliminamos el salto de linea que agrega fgets
    strip(string, length);
}

int cantidad_palabras(char string[])
{
    int i = 0, palabras = 1;
    while (string[i] != '\0')
    {
        if (string[i] == ' ')
        {
            palabras++;
        }
        i++;
    }
    if (i == 0) // caso de que sea ingresada una cadena vacia
    {
        return 0;
    }

    return palabras;
}

int main()
{
    t_cadena string;
    entrada_string(string);
    printf("--Cantidad de palabras en el string:%d", cantidad_palabras(string));
    printf("\nCerrando programa.");
    return 0;
}