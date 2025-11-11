#include <stdio.h>
#include <stdlib.h>

float volume (int raio)
{
    float volume = (4 * 3.14 * (raio * raio * raio))/3;
    return volume;
}

int main ()
{
    int r;
    printf ("Vamos medir um volume de uma esfera!\nQual e o raio: ");
    scanf ("%d",&r);

    printf ("O volume e: %f", volume(r));

    return 0;
}