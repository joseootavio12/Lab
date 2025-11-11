#include <stdio.h>
#include <stdlib.h>

int segundoshoras (int horas)
{
    int segundoshoras = horas * 3600;
    return segundoshoras;
}

int segundosminutos (int minutos)
{
    int segundosminutos = minutos * 60;
    return segundosminutos;
}

int main()
{
    int H, M, S;
    int total = 0;

    printf ("Diz as horas minutos e segundos! \nPrimeiro as horas: ");
    scanf ("%d",&H);

    printf ("Minutos: ");
    scanf ("%d",&M);

    printf ("Por ultimo os segundos: ");
    scanf ("%d",&S);

    total = segundoshoras(H) + segundosminutos(M) + S;

    printf ("\nTransformando em apenas segundos...\n");

    printf ("%d",total);

    return 0;
}