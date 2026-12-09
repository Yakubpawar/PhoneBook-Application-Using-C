#include <stdio.h>
#include <string.h>
#include "phonebook.h"

extern Contact *head;

void find_contact(void)
{
    char name[MAX_NAME];
    Contact *temp = head;
    int i;

    printf("\nEnter contact name to find: ");
    scanf(" %[^\n]", name);

    while (temp != NULL)
    {
        if (strcmp(temp->name, name) == 0)
        {
            printf("\nContact found.\n");
            printf("Name    : %s\n", temp->name);

            printf("Numbers :\n");
            for (i = 0; i < temp->number_count; i++)
                printf("  %d. %s\n", i + 1, temp->numbers[i]);

            printf("Emails  :\n");
            if (temp->email_count == 0)
                printf("  Not available\n");
            else
            {
                for (i = 0; i < temp->email_count; i++)
                    printf("  %d. %s\n", i + 1, temp->emails[i]);
            }

            if (temp->address[0] != '\0')
                printf("Address : %s\n", temp->address);
            else
                printf("Address : Not available\n");

            return;
        }

        temp = temp->next;
    }

    printf("Contact not found.\n");
}
