#include <stdio.h>

int main()
{

    int numero;
    int maior = 0;

    do
    {

        printf("Digite um numero: ");
        scanf("%d", &numero);

        if (numero > maior)
            maior = numero;

    } while (numero >= 0);

    printf("Maior numero informado: %d\n", maior);

    return 0;
}