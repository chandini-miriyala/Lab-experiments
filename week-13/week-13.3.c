#include <stdio.h>

int main()
{
    char name[30];
    int marks[5], i, total = 0;

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter 5 subject marks:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    printf("\nStudent Name: %s\n", name);

    printf("Student Marks:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", marks[i]);
    }

    printf("Total = %d", total);

    return 0;
}