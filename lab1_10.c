#include <stdio.h>
#include <stdlib.h>

int maior (int numA, int numB)
{
    if (numA > numB)
    {
        printf ("Maior: ", numA);
        
        return numA;
    }
    else if (numB > numA)
    {
        printf ("Maior: ", numB);

        return numB;
    }
    else
    {
        printf ("Iguais: ");

        return numA;
    }
}

int main()
{
    int X, Y;

    printf ("Digite dois numeros: ");
    scanf ("%d %d", &X, &Y);

    printf ("%d", maior(X, Y));
    
    return 0;
}