#include <stdio.h>

int main()
{

    int numero;

    do
    {

        printf("Digite um numero entre 1 e 5: ");
        scanf("%d", &numero);

    } while (numero < 1 || numero > 5);

    printf("Numero valido!\n");

    return 0;
}