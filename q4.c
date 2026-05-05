/* Ler um vetor C de 10 elementos inteiros. Após o término da leitura, trocar todos os valores
negativos do vetor C por 0. Após todas as trocas terem sido efetuadas, escrever o vetor C. */

#include <stdio.h>

int main()
{

    int v[10];

    for (int c = 0; c <= 9; c++)
    {
        printf("Informe o valor de v[%d]:", c);
        scanf ("%d",  &v[c]);
    }

    for (int d = 0; d <= 9; d++)
    {
        if (v[d] < 0)
        {
            v[d] = 0;
        }

        printf("Valor de v[%d]: %d\n", d, v[d]);
        
    }

    return 0;
}