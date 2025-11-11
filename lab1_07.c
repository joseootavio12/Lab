#include <stdio.h>
#include <stdlib.h>

float fahrenheit (float celcius)
{
    float fahrenheit = celcius * (9.0/5.0) + 32;

    return fahrenheit;
}

int main ()
{
    float C;

    printf ("Digite uma temperatura em celsius: ");
    scanf ("%f", &C);

    printf ("A temperatura em fahrenheit e: %.2f", fahrenheit(C));

    return 0;
}