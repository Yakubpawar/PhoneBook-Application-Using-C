#include <stdio.h>
#include "phonebook.h"

extern Contact *head;

void print_contacts(void)
{
    Contact *temp = head;
    int i;
    int count = 0;

    if (temp == NULL)
    {
        printf("\nPhone book is empty.\n");
        return;
    }

    printf("\n================ ALL CONTACTS ================\n");

    while (temp != NULL)
    {
        count++;

        printf("\nContact %d\n", count);
        printf("Name    : %s\n", temp->name);

        printf("Numbers :\n");
        for (i = 0; i < temp->number_count; i++)
            printf("  %d. %s\n", i + 1, temp->numbers[i]);

        if (temp->email_count > 0)
        {
            printf("Emails  :\n");
            for (i = 0; i < temp->email_count; i++)
                printf("  %d. %s\n", i + 1, temp->emails[i]);
        }
        else
        {
            printf("Emails  : Not available\n");
        }

        if (temp->address[0] != '\0')
            printf("Address : %s\n", temp->address);
        else
            printf("Address : Not available\n");

        printf("---------------------------------------------\n");

        temp = temp->next;
    }
}
