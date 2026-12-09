
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "phonebook.h"

extern Contact *head;

static void read_line(char *str, int size)
{
    int ch;

    if (fgets(str, size, stdin) == NULL)
    {
        str[0] = '\0';
        return;
    }

    if (strchr(str, '\n') == NULL)
    {
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    }
    else
    {
        str[strcspn(str, "\n")] = '\0';
    }
}

static void add_numbers(Contact *node)
{
    char choice = 'y';

    node->number_count = 0;

    do
    {
        if (node->number_count >= MAX_NUMBERS)
        {
            printf("Maximum %d numbers reached.\n", MAX_NUMBERS);
            break;
        }

        printf("Enter number-%d: ", node->number_count + 1);

        read_line(node->numbers[node->number_count], MAX_NUMBER);

        if (node->numbers[node->number_count][0] == '\0')
        {
            printf("Number cannot be empty.\n");
            continue;
        }

        node->number_count++;

        printf("Do you want to add another number to the same name (Y/N): ");
        scanf(" %c", &choice);
        getchar();

    } while (choice == 'y' || choice == 'Y');
}

static void add_emails(Contact *node)
{
    char choice;

    node->email_count = 0;

    printf("Do you want to add email (Y/N): ");
    scanf(" %c", &choice);
    getchar();

    while (choice == 'y' || choice == 'Y')
    {
        if (node->email_count >= MAX_EMAILS)
        {
            printf("Maximum %d emails reached.\n", MAX_EMAILS);
            break;
        }

        printf("Enter email-%d: ", node->email_count + 1);

        read_line(node->emails[node->email_count], MAX_EMAIL);

        if (node->emails[node->email_count][0] != '\0')
            node->email_count++;

        if (node->email_count >= MAX_EMAILS)
            break;

        printf("Do you want to add another email (Y/N): ");
        scanf(" %c", &choice);
        getchar();
    }
}

static void add_address(Contact *node)
{
    char choice;

    printf("Do you want to add address (Y/N): ");
    scanf(" %c", &choice);
    getchar();

    if (choice == 'y' || choice == 'Y')
    {
        printf("Enter address: ");
        read_line(node->address, MAX_ADDRESS);
    }
    else
    {
        node->address[7] = '\0';
    }
}

int contact_exists(const char *name)
{
    Contact *temp = head;

    while (temp != NULL)
    {
        if (strcmp(temp->name, name) == 0)
            return 1;

        temp = temp->next;
    }

    return 0;
}

void create_contact(void)
{
    Contact *node;
    Contact *temp;

    node = malloc(sizeof(Contact));

    if (node == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("\nEnter contact name: ");
    read_line(node->name, MAX_NAME);

    if (node->name[0] == '\0')
    {
        printf("Name cannot be empty.\n");
        free(node);
        return;
    }

    if (contact_exists(node->name))
    {
        printf("Duplicate contact. Contact already exists.\n");
        free(node);
        return;
    }

    add_numbers(node);
    add_emails(node);
    add_address(node);

    /* INSERT CONTACT AT THE END OF LINKED LIST */

    node->next = NULL;

    if (head == NULL)
    {
        head = node;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = node;
    }

    printf("\nContact created successfully.\n");
}
