// Eliminar el primer espacios en blanco al inicio y al final(strip)
void entrada_string(char string[])
{
    printf("Ingrese la oracion:");
    fgets(string, MAX, stdin);
    fflush(stdin);
    string[strcspn(string, "\n")] = '\0'; //Eliminamos el salto de linea que agrega fgets

    strip(string, length);
}
//Fijarse de hacerlo automatico para mas de 1 espacio en blanco(probar for)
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