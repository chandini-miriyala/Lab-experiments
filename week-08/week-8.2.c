
#include <stdio.h>

int lcm(int a, int b, int max)
{
    if(max % a == 0 && max % b == 0)
        return max;
    else
        return lcm(a, b, max + 1);
}

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    result = lcm(a, b, (a > b) ? a : b);

    printf("LCM = %d", result);

    return 0;
}
