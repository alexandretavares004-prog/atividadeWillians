#include <stdio.h>

int main()
{

    int numero;
    int impares = 0;
    int contador = 1;

    while (contador <= 10)
    {

        printf("Digite o %d numero: ", contador);
        scanf("%d", &numero);

        if (numero % 2 != 0)
            impares++;

        contador++;
    }

    printf("Quantidade de impares: %d\n", impares);

    return 0;
}