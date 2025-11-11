#include <stdio.h>
#include <stdlib.h>

char extenso[12][30] =
{
    "Janeiro", "Fevereiro", "Marco", "Abril", "Maio", "Junho", "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"
};

int main()
{
    int dia, mes, ano;

    printf ("Digite uma data (Dia/Mes/Ano): ");
    scanf ("%d %d %d",&dia, &mes, &ano);

    printf ("%d %s %d", dia, extenso[mes-1], ano);

    return 0;
}