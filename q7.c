/* Ler um vetor X de 10 elementos. A seguir copie todos os valores negativos de vetor X para o
vetor R (sem deixar elementos vazios entre os valores copiados). Escrever o vetor R. */

#include <stdio.h>

int main()
{
    int x[10];
    int r[10];

    for (int c = 0; c < 10; c++)
    {
        printf("Informe o valor do vetor x[%d]: ", c);
        scanf("%d", &x[c]);

        if (x[c] < 0)
        {
            r[c] = x[c];
        }
        else
        {

            r[c] = 0;
        }
    }

    for (int i = 0; i < 9; i++)
    {
        printf("Vetor r[%d]: %d\n", i, r[i]);
    }
}