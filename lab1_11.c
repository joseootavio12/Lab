#include <stdio.h>
#include <stdlib.h>

double mediaAritmetica (double nota1, double nota2, double nota3)
{
    double mediaAritmetica = ((nota1 + nota2 + nota3) / 3);

    return mediaAritmetica;
}

double mediaPonderada (double nota1, double nota2, double nota3)
{
    double mediaPonderada = (((nota1 * 5) + (nota2 * 3) + (nota3 * 2)) / (nota1 + nota2 + nota3));

    return mediaPonderada;
}

int main ()
{
    double nota1, nota2, nota3;
    int indicadorA = 0, indicadorB = 0;
    char letra;

    printf ("Qual e a letra? (Escolha entre A e P): ");
    scanf ("%c", &letra);

    if (letra == 'a')
    {
        indicadorA = 1;
    }
    else if (letra == 'p')
    {
        indicadorB = 1;
    }
    else
    {
        printf ("Invalida \n");
    }

    printf ("Quais sao as 3 notas?: \n");
    scanf ("%lf %lf %lf", &nota1, &nota2, &nota3);

    if (indicadorA == 1)
    {
        printf ("A media e: %.2lf", mediaAritmetica(nota1, nota2, nota3));
    }
    else if (indicadorB == 1)
    {
        printf ("a media e: %.2lf", mediaPonderada(nota1, nota2, nota3));
    }

    return 0;
}