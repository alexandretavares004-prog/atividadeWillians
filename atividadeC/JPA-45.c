#include <stdio.h>

int main()
{

    int opcao;

    while (1)
    {

        printf("\n1 - Consultar Saldo\n");
        printf("2 - Depositar\n");
        printf("3 - Sacar\n");
        printf("4 - Sair\n");
        printf("Escolha: ");

        scanf("%d", &opcao);

        if (opcao == 4)
            break;

        printf("Opcao selecionada!\n");
    }

    printf("Programa encerrado.\n");

    return 0;
}