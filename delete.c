#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "phonebook.h"

extern Contact *head;

void delete_contact(void)
{
    char name[MAX_NAME];
    Contact *temp = head;
    Contact *prev = NULL;

    printf("\nEnter contact name to delete: ");
    scanf(" %[^\n]", name);

    while (temp != NULL)
    {
        if (strcmp(temp->name, name) == 0)
        {
            if (prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            free(temp);

            printf("Contact deleted successfully.\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Contact not found.\n");
}
