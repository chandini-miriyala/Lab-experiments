#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, newn, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &newn);

    p = (int *)realloc(p, newn * sizeof(int));

    printf("Enter additional elements: ");
    for(i = n; i < newn; i++)
    {
        scanf("%d", &p[i]);
    }

    printf("Array elements: ");
    for(i = 0; i < newn; i++)
    {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}