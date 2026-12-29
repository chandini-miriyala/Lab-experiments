#include <stdio.h>

int fact(int n);

int main()
{
    int n, r, ncr;

    printf("Enter n value: ");
    scanf("%d", &n);

    printf("Enter r value: ");
    scanf("%d", &r);

    ncr = fact(n) / (fact(r) * fact(n-r));

    printf("NCR value = %d", ncr);

    return 0;
}

int fact(int n)
{
    int i, f = 1;

    for(i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}
