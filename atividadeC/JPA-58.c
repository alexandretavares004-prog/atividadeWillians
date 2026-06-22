#include <stdio.h>

int main()
{

    float n1, n2;
    char op;

    printf("Digite: numero operador numero\n");
    scanf("%f %c %f", &n1, &op, &n2);

    switch (op)
    {

    case '+':
        printf("Resultado = %.2f\n", n1 + n2);
        break;

    case '-':
        printf("Resultado = %.2f\n", n1 - n2);
        break;

    case '*':
        printf("Resultado = %.2f\n", n1 * n2);
        break;

    case '/':
        if (n2 != 0)
            printf("Resultado = %.2f\n", n1 / n2);
        else
            printf("Divisao por zero!\n");
        break;

    default:
        printf("Operacao matematica nao reconhecida.\n");
    }

    return 0;
}