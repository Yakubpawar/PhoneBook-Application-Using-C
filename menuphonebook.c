#include <stdio.h>
#include "phonebook.h"

void display_menu(void)
{
    printf("\n");
    printf("************************************MENU*************************************\n");
    printf("c/C: Create a new contact\n");
    printf("p/P: Print all contacts\n");
    printf("d/D: Delete contact\n");
    printf("f/F: Find contact\n");
    printf("e/E: Edit a contact\n");
    printf("s/S: To save the contacts in the file\n");
    printf("q/Q: Quit from app\n");
    printf("==========================================================\n");
}
