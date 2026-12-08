# PhoneBook-Application-Using-C
A menu-driven Phone Book Application developed using C programming, Singly Linked List, Dynamic Memory Allocation and File Handling.

##  1. About the Project

The Phone Book Application allows users to create and manage personal contact information through a command-line interface.

Each contact can contain:

- Contact name
- One or more mobile numbers
- One or more email addresses
- Residential address

The application supports creating, displaying, searching, editing, deleting, and saving contacts.

##  2. Project Objectives

- Understand how to develop a modular C application.
- Learn how to use structures and pointers.
- Implement a Singly Linked List.
- Understand dynamic memory allocation.
- Perform contact management operations.
- Learn file handling in C.
- Compile multiple C files using GCC and Makefile.

##  3. Features

| Feature | Description |
|---|---|
| Create Contact | Add new contact information |
| Display Contacts | Display all available contacts |
| Search Contact | Find a contact using its name |
| Edit Contact | Update existing contact information |
| Delete Contact | Remove a contact |
| Save Contacts | Store contact information in a file |
| Quit | Save and exit the application |

##  4. Requirements

Before running this project, install the following:

- Ubuntu Linux or another Linux distribution
- GCC compiler
- Make utility
- Git
- Basic knowledge of C programming

### Install the required tools on Ubuntu

Open the terminal and execute:

```bash
sudo apt update
sudo apt install gcc make git
```

Check the installations:

```bash
gcc --version
make --version
git --version
```

## 📂 5. Project File Structure

```text
PhoneBook-Application-Using-C/
│
├── mainphonebook.c
├── phonebook.h
├── menuphonebook.c
├── ceratephonebook.c
├── print.c
├── find.c
├── delete.c
├── edit.c
├── file.c
├── Makefile
├── README.md
└── .gitignore
```

### Source File Description

| File | Purpose |
|---|---|
| `mainphonebook.c` | Application entry point |
| `phonebook.h` | Header file containing declarations and shared definitions |
| `menuphonebook.c` | Displays and handles the menu |
| `ceratephonebook.c` | Creates new contacts |
| `print.c` | Displays all contacts |
| `find.c` | Searches for contacts |
| `delete.c` | Deletes contacts |
| `edit.c` | Modifies contact information |
| `file.c` | Handles contact file operations |
| `Makefile` | Automates compilation |

## 🧠 6. Concepts Used

### Structures

Structures group related contact information, such as name, phone numbers, email addresses, and address.

### Pointers

Pointers are used to access and manage dynamically allocated contact nodes.

### Dynamic Memory Allocation

Memory is allocated when new contacts are created and released when contacts are deleted.

### Singly Linked List

The application stores contacts as linked nodes. Each node points to the next contact.

### File Handling

File operations are used to save contact information for later use.

## ⚙️ 7. How to Download the Project

### Step 1: Clone the Repository

Open your terminal:

```bash
git clone https://github.com/Yakubpawar/PhoneBook-Application-Using-C.git
```

### Step 2: Open the Project Directory

```bash
cd PhoneBook-Application-Using-C
```

### Step 3: Check the Project Files

```bash
ls
```

## 🔨 8. How to Compile the Project

### Method 1: Using Makefile (Recommended)

```bash
make -f Makefile
```

This command executes the compilation instructions defined in the Makefile.

### Method 2: Using GCC Directly

```bash
gcc -Wall -Wextra -g mainphonebook.c menuphonebook.c ceratephonebook.c print.c find.c delete.c edit.c file.c -o phonebook
```

### GCC Options

- `-Wall`: Enables common compiler warnings.
- `-Wextra`: Enables additional compiler warnings.
- `-g`: Includes debugging information.
- `-o phonebook`: Names the generated executable `phonebook`.

## ▶️ 9. How to Run the Application

After successful compilation, execute:

```bash
./phonebook
```

The application displays the following menu:

```text
************************************MENU*************************************

c/C: Create a new contact
p/P: Print all contacts
d/D: Delete contact
f/F: Find contact
e/E: Edit a contact
s/S: To save the contacts in the file
q/Q: Quit from app

==========================================================
Enter your choice:
```

## 📋 10. How to Use the Application

### Option 1: Create a Contact (C / c)

Enter `c` to create a new contact.

The application asks for:

1. Contact name
2. First mobile number
3. Additional mobile numbers, if required
4. Email address
5. Additional email addresses, if required
6. Residential address

Example:

```text
Enter your choice: c

Enter contact name: YAKUB
Enter number-1: 7702275149

Do you want to add another number to the same name (Y/N): N

Do you want to add email (Y/N): Y
Enter email-1: yakub@example.com

Do you want to add another email (Y/N): N

Do you want to add address (Y/N): Y
Enter address: Warangal

Contact created successfully.
```

### Option 2: Display All Contacts (P / p)

Enter `p` to display all contacts stored in the application.

```text
Enter your choice: p

================ ALL CONTACTS ================

Contact 1
Name    : YAKUB
Numbers :
  1. 7702275149
Emails  :
  1. yakub@example.com
Address : Warangal

---------------------------------------------

Contact 2
Name    : K SANDEEP
Numbers :
  1. 9877756662
Emails  :
  1. ksandeep@example.com
Address : Medak

---------------------------------------------
```

### Option 3: Delete Contact (D / d)

Enter `d` to delete a contact.

```text
Enter your choice: d

Enter contact name to delete: K SANDEEP

Contact deleted successfully.
```

### Option 4: Find Contact (F / f)

Enter `f` to search for a contact.

```text
Enter your choice: f

Enter contact name to find: YAKUB

Contact found.

Name    : YAKUB
Numbers :
  1. 7702275149
Emails  :
  1. yakub@example.com
Address : Warangal
```

### Option 5: Edit Contact (E / e)

Enter `e` to modify an existing contact.

```text
Enter your choice: e

Enter contact name to edit: YAKUB

Contact found.

1. Edit name
2. Edit numbers
3. Edit emails
4. Edit address
5. Edit all

Enter choice:
```

Select the required option and enter the updated information.

### Option 6: Save Contacts (S / s)

Enter `s` to save the available contact information.

```text
Enter your choice: s

All contacts saved successfully.
```

### Option 7: Quit Application (Q / q)

Enter `q` to exit the application.

```text
Enter your choice: q

All contacts saved successfully.
Thank you. Exiting Phone Book...
```

## 🧪 11. Try This Practice Exercise

After running the application, try these operations:

1. Create five different contacts.
2. Display all five contacts.
3. Search for one contact.
4. Edit one contact's name.
5. Delete another contact.
6. Save the contacts.
7. Exit the application.

This exercise helps beginners understand how linked lists and contact management operations work.

## 🧹 12. Clean the Generated Files

To remove the generated executable and other build files configured in the Makefile, run:

```bash
make clean
```

## 🐛 13. Common Problems and Solutions

| Problem | Possible Solution |
|---|---|
| `gcc: command not found` | Install GCC using `sudo apt install gcc` |
| `make: command not found` | Install Make using `sudo apt install make` |
| `No such file or directory` | Check the project directory and filenames |
| Compilation errors | Check source files and header declarations |
| `./phonebook: No such file` | Compile the project before running it |

## 📚 14. Learning Outcomes

By completing this project, beginners can understand:

- Modular programming in C.
- Structures and pointers.
- Singly Linked List implementation.
- Dynamic memory allocation.
- CRUD operations.
- File handling.
- GCC compilation.
- Makefile usage.
- Linux terminal commands.

## 🔮 15. Future Enhancements

- Case-insensitive contact searching.
- Contact sorting.
- Contact grouping.
- Better input validation.
- Contact import and export.
- Graphical user interface.
- Improved contact backup and recovery.

## 👨‍💻 16. Author

**ANGOTHU YAKUB PAWAR**

- GitHub: https://github.com/Yakubpawar
- Project: Phone Book Application Using C
- Language: C
- Data Structure: Singly Linked List
- Compiler: GCC
- Platform: Ubuntu Linux

## ⭐ 17. Support the Project

If you find this project useful for learning C programming and data structures:

- Star the repository.
- Fork the repository.
- Try the project on your system.
- Share suggestions and improvements.

**Repository:** https://github.com/Yakubpawar/PhoneBook-Application-Using-C

## 📜 18. License

This project is shared for educational and learning purposes. Add an open-source license file if you want to permit reuse and redistribution under specific terms.
