#include <stdio.h>
#include <stdlib.h>

double volume (double altura, double raio)
{
    double volume = 3.141592 * (raio * raio) * altura;

    return volume;
}

int main ()
{
    double A, R;
    printf ("Vamos medir o volume de um cilindro \nDigite a altura e o raio \nAltura: ");
    scanf ("%lf",&A);

    printf ("Raio: ");
    scanf ("%lf",&R);

    printf ("O resultado e: %lf", volume(A, R));
    
    return 0;
}