#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char str[100], data[100];

    printf("Enter text: ");
    fgets(str, sizeof(str), stdin);

    fp = fopen("data.dat", "wb");

    fwrite(str, sizeof(char), strlen(str) + 1, fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(data, sizeof(char), sizeof(data), fp);

    printf("File contents: %s", data);

    fclose(fp);
    return 0;
}