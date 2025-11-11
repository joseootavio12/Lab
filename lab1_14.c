#include <stdio.h>
#include <stdlib.h>

double kmL (double km, double L)
{

    double kmL = km / L;

    if (kmL < 8)
    {
        printf ("Venda o carro!\n");
    
        return kmL;
    }
    else if (kmL > 14)
    {
        printf ("Super economico!\n");

        return kmL;
    }
    else
    {
        printf ("Economico\n");

        return kmL;
    }
    
}

int main ()
{
    double km, L;

    printf ("Vamos calcular o consumo Km/l de um carro! \nPrimeiro os km: ");
    scanf ("%lf", &km);

    printf ("Agora os litros: ");
    scanf ("%lf", &L);

    printf ("%lf", kmL(km, L));

    return 0;

}