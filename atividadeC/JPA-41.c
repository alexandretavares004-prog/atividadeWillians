#include <stdio.h>

int main()
{

    int numero, i = 2;
    int primo = 1;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if (numero <= 1)
        primo = 0;

    while (i < numero)
    {

        if (numero % i == 0)
        {
            primo = 0;
            break;
        }

        i++;
    }

    if (primo)
        printf("Numero primo\n");
    else
        printf("Nao e primo\n");

    return 0;
}