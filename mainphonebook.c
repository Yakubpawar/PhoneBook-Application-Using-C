
#include <stdio.h>
#include "phonebook.h"

int main(void)
{
    char choice;

    load_contacts();

    while (1)
    {
        display_menu();

        printf("Enter your choice: ");
        scanf(" %c", &choice);
        getchar();  // Clear newline

        switch (choice)
        {
            case 'c':
            case 'C':
                create_contact();
                break;

            case 'p':
            case 'P':
                print_contacts();
                break;

            case 'd':
            case 'D':
                delete_contact();
                break;

            case 'f':
            case 'F':
                find_contact();
                break;

            case 'e':
            case 'E':
                edit_contact();
                break;

            case 's':
            case 'S':
                save_contacts();
                break;

            case 'q':
            case 'Q':
                save_contacts();
                free_contacts();
                printf("Thank you. Exiting Phone Book...\n");
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
