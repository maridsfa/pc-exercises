#include <stdio.h>
#define TAM 150

int main(int argc, char const *argv[])
{
    int v[TAM] = {0}, aux[TAM] = {0};
    int n, i, j;

    v[TAM / 2] = 1;

    scanf("%d", &n);

    for (i = 0; i < TAM; i++)
    {
        if (v[i] == 1)
            printf(".");
        else
            printf(" ");
    }
    printf("\n");

    for (j = 0; j < n; j++)
    {
        for (i = 1; i < TAM - 1; i++)
        {
            aux[i]=(v[i-1]+v[i+1])%2; //regra XOR
            //aux[i] = (v[i] + v[i + 1] + (v[i] * v[i + 1]) + (v[i - 1] * v[i] * v[i + 1])) % 2;
        }
        for (i = 0; i < TAM; i++)
        {
            if (v[i] == 1)
                printf(".");
            else
                printf(" ");
        }
        printf("\n");
        for (i = 0; i < TAM; i++)
        {
            v[i] = aux[i];
        }
    }

    return 0;
}