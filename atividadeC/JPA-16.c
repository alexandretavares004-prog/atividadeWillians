#include <stdio.h>

int main()
{
    int pedido;

    printf("Numero do pedido: ");
    scanf("%d", &pedido);

    if (pedido % 3 == 0 && pedido % 5 == 0)
        printf("Ganhou refrigerante e sobremesa\n");
    else if (pedido % 3 == 0)
        printf("Ganhou refrigerante\n");
    else if (pedido % 5 == 0)
        printf("Ganhou sobremesa\n");
    else
        printf("Nao ganhou premio\n");

    return 0;
}