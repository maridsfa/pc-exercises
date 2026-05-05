/* Preencher um vetor A de 10 elementos(índices de 0 a 9) com os números inteiros 10, 20, 30,
40, 50, ..., 100. Escrever o vetor A após o seu total preenchimento. */

#include <stdio.h>

int main()
{

    int v[10];
    int a[10];

    for (int d = 0; d <= 9; d++)
    {
        v[d] = 0;
    }

    for (int c = 0; c <= 9; c++)
    {
        v[c] = v[c-1] + 10;
        printf ("Valo do vetor: v[%d] =  %d\n", c, v[c]);
    }

    return 0;
}
