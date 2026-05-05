/* Faça um programa que lê n números decimais (no máximo 10000 valores), armazenando-os em um vetor. Após, o programa ordena este vetor usando o método “Bubble Sort”. Finalmente, o programa imprime o vetor ordenado. */

#include <stdio.h>

int main()
{
    int v[8];
    int aux;

    for (int m = 0; m < 7; m++)
    {
        printf("Informe o valor do vetor v[%d]: ", m);
        scanf("%d", &v[m]);
    }

    for (int i = 0; i < 7; i++)
    {
        for (int j = i + 1; j < 8; j++)
        {
            if (v[i] > v[j])
            {
                aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }

    for (int d = 0; d < 7; d++)
    {
        printf("Vetor: v[%d]: %d\n", d, v[d]);
    }
}