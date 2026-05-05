/* Ler um vetor A de 10 elementos e um valor V. Conte e escreva quantas vezes o valor V
ocorre no vetor A. */

#include <stdio.h>

int main()
{

    int a[10];
    int valor, acumulador = 0;

    printf("Informe o valor a ser monitorado: ");
    scanf("%d", &valor);

    for (int c = 0; c < 10; c++)
    {
        printf("Informe o valor do vetor a[%d]: ", c);
        scanf("%d", &a[c]);

        if (a[c] == valor)
        {
            acumulador = acumulador + 1;
        }
    }

    printf("O valor %d aparece %dx", valor, acumulador);
}