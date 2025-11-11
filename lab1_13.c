#include <stdio.h>
#include <stdlib.h>

int resultado (int num1, int num2, char simbolo)
{

    if (simbolo == '+')
    {
        int resultado = num1 + num2;
        
        return resultado; 
    }
    if (simbolo == '-')
    {
        int resultado = num1 - num2;
        
        return resultado; 
    }
    if (simbolo == '*')
    {
        int resultado = num1 * num2;
        
        return resultado; 
    }
    if (simbolo == '/')
    {
        int resultado = num1 / num2;
        
        return resultado; 
    }
    
}

int main()
{
    int num1, num2;
    char simbolo;

    printf ("Digite o simbolo de qual operacao vai escolher sendo: \n+ Adicao \n- Subtracao \n* Multiplicacao \n/ Divisao\n");
    scanf ("%c", &simbolo);

    printf ("Digite dois numeros\n");
    scanf ("%d %d", &num1, &num2);


    printf ("\nO Resultado e: %d", resultado(num1, num2, simbolo));

    return 0;
    
}