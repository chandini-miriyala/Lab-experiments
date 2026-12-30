#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct contact
{
    char name[30];
    char phone[15];
};

struct contact *book = NULL;
int count = 0;

void readLine(const char msg[], char str[], int size)
{
    printf("%s", msg);
    if(fgets(str, size, stdin) == NULL)
    {
        free(book);
        exit(0);
    }
    if(strchr(str, '\n') == NULL)
    {
        int c;
        while((c = getchar()) != '\n' && c != EOF)
            ;
    }
    str[strcspn(str, "\n")] = '\0';
}

int find(const char name[])
{
    int i;
    for(i = 0; i < count; i++)
        if(strcmp(book[i].name, name) == 0)
            return i;
    return -1;
}

void add(void)
{
    char name[30], phone[15];
    struct contact *temp;
    readLine("Enter name: ", name, 30);
    if(find(name) != -1)
    {
        printf("Contact already exists.\n");
        return;
    }
    readLine("Enter phone: ", phone, 15);
    temp = realloc(book, (count + 1) * sizeof(struct contact));
    if(temp == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }
    book = temp;
    strcpy(book[count].name, name);
    strcpy(book[count].phone, phone);
    count++;
    printf("Contact added.\n");
}

void search(void)
{
    char name[30];
    int i;
    readLine("Enter name to search: ", name, 30);
    i = find(name);
    if(i == -1)
        printf("Contact not found.\n");
    else
        printf("Name: %s, Phone: %s\n", book[i].name, book[i].phone);
}

void deleteContact(void)
{
    char name[30];
    int i, j;
    readLine("Enter name to delete: ", name, 30);
    i = find(name);
    if(i == -1)
    {
        printf("Contact not found.\n");
        return;
    }
    for(j = i; j < count - 1; j++)
        book[j] = book[j + 1];
    count--;
    if(count == 0)
    {
        free(book);
        book = NULL;
    }
    else
        book = realloc(book, count * sizeof(struct contact));
    printf("Contact deleted.\n");
}

void display(void)
{
    int i;
    if(count == 0)
    {
        printf("No contacts.\n");
        return;
    }
    printf("\nContacts:\n");
    for(i = 0; i < count; i++)
        printf("%d. %s - %s\n", i + 1, book[i].name, book[i].phone);
}

int main()
{
    char buf[20];
    int choice;
    while(1)
    {
        printf("\n1.Add 2.Search 3.Delete 4.Display 5.Exit\n");
        readLine("Enter choice: ", buf, 20);
        if(sscanf(buf, "%d", &choice) != 1)
            choice = 0;
        switch(choice)
        {
            case 1: add(); break;
            case 2: search(); break;
            case 3: deleteContact(); break;
            case 4: display(); break;
            case 5: free(book); return 0;
            default: printf("Invalid choice.\n");
        }
    }
}    