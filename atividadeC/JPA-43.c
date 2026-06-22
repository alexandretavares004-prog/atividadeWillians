#include <stdio.h>

int main()
{

    int soma = 0;
    int numero = 2;

    while (numero <= 100)
    {

        soma += numero;
        numero += 2;
    }

    printf("Soma = %d\n", soma);

    return 0;
}