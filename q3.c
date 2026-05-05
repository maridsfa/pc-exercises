/* Preencher um vetor B de 10 elementos com 10 se o índice do elemento for ímpar, e 20 se for
par. Escrever o vetor B após o seu total preenchimento. */

#include <stdio.h>

int main()
{

    int b[10];

    for (int c = 0; c <= 9; c++)
    {
        if (c % 2 == 0 ) {
            b[c] = 20;
        } else {
            b[c] = 10;
        }

        printf ("Valor de c [%d]: %d\n", c, b[c]);

    }
    return 0;
}