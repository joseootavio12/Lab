#include <stdio.h>
#include <stdlib.h>

int somaAlgarismos (int num)
{
    int soma = 0, numSozinho;

    while (num > 0)
    {
        numSozinho = num % 10;

        soma += numSozinho;

        num = num / 10;
    }

    return soma;
}

int main()
{
    int num;

    printf ("Digite um numero maior que zero: ");
    scanf ("%d",&num); 

    if (num <= 0)
    {
        printf ("Invalido");

        return 0;
    }
    else
    {
        printf ("A soma e: %d", somaAlgarismos(num));
    }

    return 0;
}