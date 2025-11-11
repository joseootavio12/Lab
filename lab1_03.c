#include <stdio.h>
#include <stdlib.h>

int verificar (int num)
{
    if (num < 0)
    {
        num = -1;
        printf ("Negativo \n");
    }
    else if (num > 0)
    {
        num = 1;
        printf ("Positivo \n");
    }
    else
    {
        num = 0;
        printf ("Zero \n");
    }

    return num;
};

int main ()
{
    int num;

    printf ("Digite um numero: ");
    scanf ("%d", &num);

    printf ("%d", verificar(num));

    return 0;
}