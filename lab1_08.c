#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float hipotenusa(float catA, float catB)
{
    float hipotenusa = sqrt(pow(catA,2) + pow(catB,2));

    return hipotenusa;
}

int main ()
{
    float A, B;

    printf ("Calcular a hipotenusa \nDigite o cateto A: ");
    scanf ("%f",&A);

    printf ("Digite o cateto B: ");
    scanf ("%f",&B);

    printf ("A hipotenusa e: %.2f", hipotenusa(A, B));

    return 0;
}