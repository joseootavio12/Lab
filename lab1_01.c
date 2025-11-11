#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int dobro(int resultado)
{
    return resultado * 2;
}

int main()
{
    int num;

    printf ("Digite um numero: ");
    scanf ("%d", &num);

    printf ("\nResultado: %d", dobro(num));

    return 0;
}