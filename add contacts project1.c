#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100][50];
    char phone[100][15];
    char search[50];
    int choice, count = 0, i;

    while (1)
    {
        printf("\n1. Add Contact");
        printf("\n2. View Contacts");
        printf("\n3. Search Contact");
        printf("\n4. Exit");
        printf("\nEnter choice: ");

        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
            case 1:
                if (count == 100)
                {
                    printf("Contact list is full.\n");
                    break;
                }

                printf("Enter name: ");
                fgets(name[count], 50, stdin);

                printf("Enter phone: ");
                fgets(phone[count], 10, stdin);

                count++;
                printf("Contact added successfully!\n");
                break;

            case 2:
                if (count == 0)
                {
                    printf("No contacts yet.\n");
                    break;
                }

                for (i = 0; i < count; i++)
                {
                    printf("\nName: %s\nPhone: %s\n", name[i], phone[i]);
                }
                break;

            case 3:
                printf("Enter name to search: ");
                fgets(search, 50, stdin);

                for (i = 0; i < count; i++)
                {
                    if (strcmp(search, name[i]) == 0)
                    {
                        printf("\nContact found!\n");
                        printf("Name: %s\nPhone: %s\n", name[i], phone[i]);
                        break;
                    }
                }

                if (i == count)
                {
                    printf("Contact not found.\n");
                }
                break;

            case 4:
                printf("Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}