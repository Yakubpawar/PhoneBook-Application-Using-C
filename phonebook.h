
#define MAX_NAME       50
#define MAX_NUMBERS    5
#define MAX_NUMBER     20
#define MAX_EMAILS     5
#define MAX_EMAIL      60
#define MAX_ADDRESS    150

typedef struct contact
{
    char name[MAX_NAME];

    int number_count;
    char numbers[MAX_NUMBERS][MAX_NUMBER];

    int email_count;
    char emails[MAX_EMAILS][MAX_EMAIL];

    char address[MAX_ADDRESS];

    struct contact *next;
} Contact;

/* Menu */
void display_menu(void);

/* Create */
void create_contact(void);
int contact_exists(const char *name);

/* Print */
void print_contacts(void);

/* Find */
void find_contact(void);

/* Delete */
void delete_contact(void);

/* Edit */
void edit_contact(void);

/* File handling */
void save_contacts(void);
void load_contacts(void);
void syncfile(void);

/* Memory */
void free_contacts(void);
