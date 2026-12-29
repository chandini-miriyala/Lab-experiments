#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int n, count = 0;
    long size;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number");
        fclose(fp);
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);

    if (n > size)
        n = size;

    fseek(fp, -n, SEEK_END);

    printf("Last %d characters:\n", n);

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
        count++;
    }

    fclose(fp);

    return 0;
}