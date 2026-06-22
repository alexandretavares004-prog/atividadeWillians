#include <stdio.h>

int main()
{

    int numero;
    int i = 1;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    do
    {

        printf("%d x %d = %d\n",
               numero, i, numero * i);

        i++;

    } while (i <= 10);

    return 0;
}