#include <stdio.h>

int main()
{

    long int numero;
    int digitos = 0;

    printf("Digite um numero positivo: ");
    scanf("%ld", &numero);

    if (numero == 0)
        digitos = 1;

    while (numero > 0)
    {

        digitos++;
        numero /= 10;
    }

    printf("Quantidade de digitos: %d\n", digitos);

    return 0;
}