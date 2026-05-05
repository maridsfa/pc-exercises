/* Ler um vetor X de 10 elementos. Crie um vetor Y da seguinte forma. Os elementos de
ordem par de Y (elementos com índice 0,2,4,6,8) receberão os respectivos elementos de X
multiplicados por 2. Os elementos de ordem ímpar de Y (elementos com índices 1,3,5,7,9)
receberão os respectivos elementos de X multiplicados por 3. Escrever o vetor Y. */

#include <stdio.h>

int main()
{

    int x[10];
    int y[10];

    for (int c = 0; c <= 9; c++)
    {
        printf("Informe o valor de x[%d]:", c);
        scanf("%d", &x[c]);
    }

    // Gerar vetor Y
    for (int c = 0; c < 10; c++)
    {
        if (c % 2 == 0)
        {
            y[c] = x[c] * 2;
        }
        else
        {
            y[c] = x[c] * 3;
        }
    }

    // Mostrar vetor Y
    for (int c = 0; c < 10; c++)
    {
        printf("Valor de Y[%d]: %d\n", c, y[c]);
    }

    return 0;
}
