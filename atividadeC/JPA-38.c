#include <stdio.h>

int main()
{

    int senha;

    while (1)
    {

        printf("Digite a senha: ");
        scanf("%d", &senha);

        if (senha == 1234)
            break;

        printf("Senha incorreta!\n");
    }

    printf("Acesso liberado!\n");

    return 0;
}