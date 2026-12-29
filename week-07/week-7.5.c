
#include <stdio.h>

int maximum(int a, int b);
int minimum(int a, int b);

int main()
{
    int a, b, max, min;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    max = maximum(a, b);
    min = minimum(a, b);

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    return 0;
}

int maximum(int a, int b)
{
    if(a > b)
        return a;
    else
        return b;
}

int minimum(int a, int b)
{
    if(a < b)
        return a;
    else
        return b;
}
