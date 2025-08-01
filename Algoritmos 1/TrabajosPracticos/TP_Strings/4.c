// 4. Escribir una función en C que reciba como primer parámetro, una cadena de tipo
// t_cadena, y devuelva como segundo parámetro, la misma cadena pero invertida,
// sin considerar los blancos.
// Sólo se deben invertir las posiciones con caracteres ciertos, y no aquellas
// posiciones potenciales a ser utilizadas pero que podrían contener caracteres
// inciertos.
// Recorrer la cadena a lo sumo una vez.
// Declare un tipo t_cadena acorde.
// Escribir el programa que incluya a la función y las invocaciones con los
// siguientes casos y las impresiones para comprobar que devuelven lo correcto.
// Casos:
// invertir_cadena("Hola, me llamo Ana.", cad_invertida) ==> cad_invertida: ".anAomallem,aloH"
// invertir_cadena("234561", cad_invertida) ==> cad_invertida: "165432"
// invertir_cadena(" ", cad_invertida) ==> cad_invertida: ""
// invertir_cadena("Somos o No somos", cad_invertida) ==> cad_invertida: "somosoNsomoS"

#include <stdio.h>
#include <string.h>
#define MAX 100
typedef char t_cadena[MAX];

char *invirtiendo_string(const char string[], t_cadena string_invertido)
{
    int i, j = 0;
    size_t length = strlen(string);
    for (i = length - 1; i >= 0; i--)
    {
        if (string[i] != ' ')
        {
            string_invertido[j] = string[i];
            j++;
        }
    }
    string_invertido[j] = '\0';
    return string_invertido;
}

int main()
{
    t_cadena string_invertido;
    printf("--String invertido=>%s", invirtiendo_string("Somos o No somos", string_invertido));
    return 0;
}