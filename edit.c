#include <stdio.h>
#include <string.h>
#include "phonebook.h"

extern Contact *head;

static void clear_input(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

static void edit_numbers(Contact *temp)
{
    int i;
    char choice;

    printf("\nCurrent numbers:\n");
    for (i = 0; i < temp->number_count; i++)
        printf("%d   %s\n", i + 1, temp->numbers[i]);

    printf("Do you want to replace the numbers (Y/N): ");
    scanf(" %c", &choice);
    clear_input();

    if (choice == 'y' || choice == 'Y')
    {
        temp->number_count = 0;

        do
        {
            if (temp->number_count >= MAX_NUMBERS)
                break;

            printf("Enter number-%d: ", temp->number_count + 1);
            scanf("%s", temp->numbers[temp->number_count]);
            clear_input();

            temp->number_count++;

            if (temp->number_count >= MAX_NUMBERS)
                break;

            printf("Add another number (Y/N): ");
            scanf(" %c", &choice);
            clear_input();

        } while (choice == 'y' || choice == 'Y');
    }
}

static void edit_emails(Contact *temp)
{
    int i;
    char choice;

    printf("\nCurrent emails:\n");
    if (temp->email_count == 0)
        printf("No email\n");
    else
    {
        for (i = 0; i < temp->email_count; i++)
            printf("%d. %s\n", i + 1, temp->emails[i]);
    }

    printf("Do you want to replace the emails (Y/N): ");
    scanf(" %c", &choice);
    clear_input();

    if (choice == 'y' || choice == 'Y')
    {
        temp->email_count = 0;

        do
        {
            if (temp->email_count >= MAX_EMAILS)
                break;

            printf("Enter email-%d: ", temp->email_count + 1);
            scanf("%s", temp->emails[temp->email_count]);
            clear_input();

            temp->email_count++;

            if (temp->email_count >= MAX_EMAILS)
                break;

            printf("Add another email (Y/N): ");
            scanf(" %c", &choice);
            clear_input();

        } while (choice == 'y' || choice == 'Y');
    }
}

void edit_contact(void)
{
    char name[MAX_NAME];
    char choice;
    Contact *temp = head;

    printf("\nEnter contact name to edit: ");
    scanf(" %[^\n]", name);
    clear_input();

    while (temp != NULL)
    {
        if (strcmp(temp->name, name) == 0)
        {
            printf("\nContact found.\n");
            printf("1. Edit name\n");
            printf("2. Edit numbers\n");
            printf("3. Edit emails\n");
            printf("4. Edit address\n");
            printf("5. Edit all\n");
            printf("Enter choice: ");
            scanf(" %c", &choice);
            clear_input();

            if (choice == '1' || choice == '5')
            {
                char new_name[MAX_NAME];

                printf("Enter new name: ");
                scanf(" %[^\n]", new_name);
                clear_input();

                if (strcmp(new_name, temp->name) != 0 &&
                    contact_exists(new_name))
                {
                    printf("Another contact with this name already exists.\n");
                    return;
                }

                strcpy(temp->name, new_name);
            }

            if (choice == '2' || choice == '5')
                edit_numbers(temp);

            if (choice == '3' || choice == '5')
                edit_emails(temp);

            if (choice == '4' || choice == '5')
            {
                printf("Enter new address: ");
                scanf(" %[^\n]", temp->address);
                clear_input();
            }

            if (choice < '1' || choice > '5')
            {
                printf("Invalid edit choice.\n");
                return;
            }

            printf("Contact updated successfully.\n");
            return;
        }

        temp = temp->next;
    }

    printf("Contact not found.\n");
}
