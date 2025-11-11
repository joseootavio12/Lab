#include <stdio.h>
#include <stdlib.h>

int quadrado (int num)
{
    int i;

    if (num <= 0)
    {
        printf ("Negativo\n");
        return 0;
    }
    if (num >= 1)
    {
        for (i = 2; i * i <= num; i++)
        {
            if (i * i == num)
            {
                printf ("Quadrado perfeito\n");
                return 1;
            }
        }
    }

    return 0;
}
int main ()
{
    int num;

    printf ("Digite um numero: ");
    scanf ("%d",&num);

    printf ("%d", quadrado(num));

    return 0;
}
