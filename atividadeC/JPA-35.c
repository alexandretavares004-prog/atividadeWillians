#include <stdio.h>

int main()
{

    int n;
    long long a = 0, b = 1, prox;

    printf("Quantidade de termos: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("%lld ", a);

        prox = a + b;
        a = b;
        b = prox;
    }

    return 0;
}