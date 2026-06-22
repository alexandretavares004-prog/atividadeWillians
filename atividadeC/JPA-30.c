#include <stdio.h>

int main()
{
    int numero;
    long long fatorial = 1;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    for (int i = 1; i <= numero; i++)
    {
        fatorial *= i;
    }

    printf("Fatorial = %lld\n", fatorial);

    return 0;
}