/* Ler um vetor Q de 10 posições (aceitar somente números positivos). Escreva a seguir o valor
do maior elemento de Q e a respectiva posição(índice) que ele ocupa no vetor. */

#include <stdio.h>

int main()
{
    int q[10];
    int maiorValor, indice;

    for (int c = 0; c < 10; c++)
    {
        printf("Informe o valor do vetor q[%d]: ", c);
        scanf("%d", &q[c]);

        if (q[c] < 0)
        {
            printf("---- Número inválido ----\n");
            printf("Informe o valor do vetor q[%d]: ", c);
            scanf("%d", &q[c]);
        }

        if (c == 0)
        {
            maiorValor = q[c];
            indice = c;
        }
        else
        {
            if (q[c] > q[c - 1])
            {
                maiorValor = q[c];
                indice = c;
            }
        }
    }

    printf("O maior valor é do vetor q[%d]: %d", indice, maiorValor);
}