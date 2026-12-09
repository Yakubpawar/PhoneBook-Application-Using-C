#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "phonebook.h"

Contact *head = NULL;

void save_contacts(void)
{
    FILE *fp;
    Contact *temp;


    fp = fopen("contacts.dat", "wb");

    if (fp == NULL)
    {
        printf("Unable to open contacts.dat for saving.\n");
        return;
    }

    temp = head;

    while (temp != NULL)
    {
        fwrite(temp, sizeof(Contact), 1, fp);
        temp = temp->next;
    }

    fclose(fp);

    printf("All contacts saved successfully.\n");
}

void load_contacts(void)
{
    FILE *fp;
    Contact temp;
    Contact *node;
    Contact *last = NULL;

    fp = fopen("contacts.dat", "rb");

    if (fp == NULL)
        return;

    while (fread(&temp, sizeof(Contact), 1, fp) == 1)
    {
        node = malloc(sizeof(Contact));

        if (node == NULL)
        {
            fclose(fp);
            return;
        }

        *node = temp;
        node->next = NULL;

        if (head == NULL)
            head = node;
        else
            last->next = node;

        last = node;
    }

    fclose(fp);
}

void syncfile(void)
{
    /*
     * syncfile() is kept as a separate file-handling function
     * as required by the project approach.
     *
     * Saving the current linked list synchronizes the data
     * stored in contacts.dat.
     */
    save_contacts();
}

void free_contacts(void)
{
    Contact *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}
