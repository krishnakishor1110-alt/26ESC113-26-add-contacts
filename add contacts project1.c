#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100][50];
    char phone[100][15];
    char search[50];
    int choice, count = 0, i, j, duplicate;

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
                name[count][strcspn(name[count], "\n")] = '\0';

                duplicate = 0;

                for (i = 0; i < count; i++)
                {
                    if (strcmp(name[i], name[count]) == 0)
                    {
                        duplicate = 1;
                        break;
                    }
                }

                if (duplicate == 1)
                {
                    printf("Name already exists.\n");
                    break;
                }

                printf("Enter phone (10 digits): ");
                fgets(phone[count], 15, stdin);
                phone[count][strcspn(phone[count], "\n")] = '\0';

                if (strlen(phone[count]) != 10)
                {
                    printf("Phone number must be exactly 10 digits.\n");
                    break;
                }

                for (i = 0; i < 10; i++)
                {
                    if (phone[count][i] < '0' || phone[count][i] > '9')
                    {
                        break;
                    }
                }

                if (i < 10)
                {
                    printf("Phone number must contain digits only.\n");
                    break;
                }

                count++;
                printf("Contact added successfully!\n");
                break;

            case 2:
                if (count == 0)
                {
                    printf("No contacts yet.\n");
                    break;
                }

                /* Sort contacts by name from A to Z. */
                for (i = 0; i < count - 1; i++)
                {
                    for (j = i + 1; j < count; j++)
                    {
                        if (strcmp(name[i], name[j]) > 0)
                        {
                            char tempName[50];
                            char tempPhone[15];

                            strcpy(tempName, name[i]);
                            strcpy(name[i], name[j]);
                            strcpy(name[j], tempName);

                            strcpy(tempPhone, phone[i]);
                            strcpy(phone[i], phone[j]);
                            strcpy(phone[j], tempPhone);
                        }
                    }
                }

                printf("\n%-6s %-25s %-15s\n", "S.No.", "Name", "Phone");
                printf("-----------------------------------------------\n");

                for (i = 0; i < count; i++)
                {
                    printf("%-6d %-25s %-15s\n",
                           i + 1, name[i], phone[i]);
                }
                break;

            case 3:
                printf("Enter name to search: ");
                fgets(search, 50, stdin);
                search[strcspn(search, "\n")] = '\0';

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