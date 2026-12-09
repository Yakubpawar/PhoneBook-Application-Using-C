# Phone Book Application Using C

A modular contact management application developed using **C Programming**, implementing a **Singly Linked List**, dynamic memory allocation, pointers, structures, and file handling.

The application supports creating, displaying, searching, editing, deleting, and saving contact records through a menu-driven command-line interface.

## 1. Project Overview

The Phone Book Application is a C programming project designed to demonstrate practical implementation of data structures and modular programming.

Each contact record supports:
- Contact name
- Multiple mobile numbers
- Multiple email addresses
- Residential address

The application manages contact records dynamically using a Singly Linked List and provides file operations for storing contact information.

## 2. Objectives

- Implement a contact management system using C.
- Apply Singly Linked List operations.
- Manage memory dynamically.
- Implement modular programming using multiple source files.
- Perform contact creation, searching, modification, and deletion.
- Implement file handling for contact storage.
- Automate compilation using Makefile.

## 3. Technologies Used

| Component | Technology |
|---|---|
| Programming Language | C |
| Compiler | GCC |
| Operating System | Ubuntu Linux |
| Data Structure | Singly Linked List |
| Memory Management | Dynamic Memory Allocation |
| Build Tool | Makefile |
| Data Storage | File Handling |

## 4. Project Architecture

```text
                 MAIN APPLICATION
                        |
                   MENU MODULE
                        |
      +-----------------+-----------------+
      |         |       |       |         |
    CREATE    PRINT   FIND   DELETE     EDIT
      |         |       |       |         |
      +---------+-------+-------+---------+
                        |
                  LINKED LIST
                        |
                   FILE MODULE
                        |
                 CONTACT STORAGE
```

## 5. Project File Structure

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
├── .gitignore
└── images/
    └── phonebook_complete_project_output.png
```

### Module Description

| File | Responsibility |
|---|---|
| `mainphonebook.c` | Main application entry point |
| `phonebook.h` | Shared declarations and definitions |
| `menuphonebook.c` | Menu handling |
| `ceratephonebook.c` | Contact creation |
| `print.c` | Display all contacts |
| `find.c` | Search contacts |
| `delete.c` | Delete contacts |
| `edit.c` | Edit contact information |
| `file.c` | File handling |
| `Makefile` | Compilation automation |

## 6. Data Structure

### Singly Linked List

The application uses a Singly Linked List to maintain contact records dynamically.

Each node contains contact information and a pointer to the next node.

```text
 HEAD
  |
  v
+----------+     +----------+     +----------+
| Contact1 | --> | Contact2 | --> | Contact3 |
+----------+     +----------+     +----------+
                                      |
                                      v
                                     NULL
```

**Advantages:**
- Dynamic contact management.
- Flexible insertion and deletion.
- No fixed-size contact array requirement.
- Sequential traversal of contact records.

## 7. Application Menu

```text
********************MENU********************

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

## 8. Contact Record Display

The print operation traverses the linked list and displays the available contact information.

```text
================ ALL CONTACTS ================

Contact 1
Name    : YAKUB
Numbers :
  1. 7702275149
  2. 9876543210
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

Contact 3
Name    : RAHUL
Numbers :
  1. 9123456780
Emails  :
  1. rahul@example.com
Address : Hyderabad
---------------------------------------------

Contact 4
Name    : PRIYA
Numbers :
  1. 9988776655
Emails  :
  1. priya@example.com
Address : Karimnagar
---------------------------------------------

Contact 5
Name    : MOHAN
Numbers :
  1. 8374591439
Emails  :
  1. mohan@example.com
Address : Warangal
---------------------------------------------

================================================
```

## 9. Menu Operations and Execution Output

### 9.1 Create Contact (C / c)

Creates a new contact record containing name, mobile numbers, email addresses, and residential address.

**Sample Output:**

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

### 9.2 Print All Contacts (P / p)

Traverses the linked list and displays all available contact records.

**Operation:** Reads each node from the head pointer until the end of the list.

**Output:** Refer to Section 8 — Contact Record Display.

### 9.3 Delete Contact (D / d)

Searches for the specified contact and removes the matching node from the linked list.

**Sample Output:**

```text
Enter your choice: d

Enter contact name to delete: MOHAN

Contact deleted successfully.
```

### 9.4 Find Contact (F / f)

Searches the linked list using the entered contact name.

**Sample Output:**

```text
Enter your choice: f

Enter contact name to find: YAKUB

Contact found.

Name    : YAKUB
Numbers :
  1. 7702275149
  2. 9876543210
Emails  :
  1. yakub@example.com
Address : Warangal
```

### 9.5 Edit Contact (E / e)

Allows modification of existing contact information.

**Editing Menu:**

```text
Contact found.

1. Edit name
2. Edit numbers
3. Edit emails
4. Edit address
5. Edit all

Enter choice:
```

**Sample Output:**

```text
Enter your choice: e

Enter contact name to edit: YAKUB

Contact found.

Enter choice: 1
Enter new name: ANGOTHU YAKUB

Contact updated successfully.
```

### 9.6 Save Contacts (S / s)

Writes the available contact information into the configured file.

**Sample Output:**

```text
Enter your choice: s

All contacts saved successfully.
```

### 9.7 Quit Application (Q / q)

Saves the contacts automatically and exits the application, as demonstrated by the program output.

**Sample Output:**

```text
Enter your choice: q

All contacts saved successfully.
Thank you. Exiting Phone Book...
```

## 10. Complete Project Execution Output

The following image illustrates the complete Phone Book Application execution sequence, including contact display, deletion, searching, editing, saving, and application termination.

![Phone Book Application Complete Execution Output](images/phonebook_complete_project_output.png)

### Operations Demonstrated

- **P:** Display all contacts.
- **D:** Delete a contact.
- **F:** Search for a contact.
- **E:** Edit contact information.
- **S:** Save contact records.
- **Q:** Save and exit the application.

*Note: The image is an illustrative terminal output using sample contact records, not a screenshot captured from the actual application.*

## 11. Compilation and Build

### GCC Compilation Command

```bash
gcc -Wall -Wextra -g mainphonebook.c menuphonebook.c ceratephonebook.c print.c find.c delete.c edit.c file.c -o phonebook
```

### GCC Options

| Option | Description |
|---|---|
| `-Wall` | Enables common compiler warnings |
| `-Wextra` | Enables additional compiler warnings |
| `-g` | Generates debugging information |
| `-o phonebook` | Creates the executable |

### Makefile Compilation

```bash
make -f Makefile
```

### Run Application

```bash
./phonebook
```

### Clean Generated Files

```bash
make clean
```

## 12. Testing and Results

The following operations were demonstrated during terminal execution.

| Test Case | Operation | Result |
|---|---|---|
| TC01 | Create contact | Successful |
| TC02 | Create multiple contacts | Successful |
| TC03 | Display all contacts | Successful |
| TC04 | Search existing contact | Successful |
| TC05 | Edit contact name | Successful |
| TC06 | Delete existing contact | Successful |
| TC07 | Save contact information | Successful |
| TC08 | Quit application | Successful |

**Observation:** Search behavior was case-sensitive during the demonstrated execution. Restart-based contact restoration should be verified separately.

## 13. Complexity Analysis

For \(n\) contact records:

| Operation | Typical Time Complexity |
|---|---|
| Display all contacts | \(O(n)\) |
| Search contact | \(O(n)\) |
| Delete contact | \(O(n)\) |
| Edit contact | \(O(n)\) |
| Insert at head | \(O(1)\) |
| Insert at tail | \(O(n)\), without a tail pointer |

Actual complexity depends on the linked-list insertion position and the implementation of each operation.

## 14. Key C Programming Concepts

This project demonstrates the following C programming concepts:

- **Structures:** Store contact details in a structured format.
- **Pointers:** Maintain and access linked-list nodes.
- **Singly Linked List:** Dynamically organize contact records.
- **Dynamic Memory Allocation:** Allocate and release memory for contacts.
- **Functions:** Divide the application into independent modules.
- **File Handling:** Save and retrieve contact information.
- **Conditional Statements:** Handle menu choices and user operations.
- **Loops:** Traverse contacts and process repeated operations.
- **Makefile:** Automate project compilation.

## 15. Advantages

- Simple menu-driven interface.
- Supports multiple contact details.
- Uses dynamic memory allocation.
- Demonstrates modular C programming.
- Uses a linked list for flexible contact management.
- Supports file-based contact storage.
- Can be compiled and executed in Ubuntu Linux.

## 16. Future Enhancements

The application can be extended with the following features:

- Add duplicate contact detection.
- Implement case-insensitive searching.
- Add sorting contacts alphabetically.
- Add input validation for mobile numbers and email addresses.
- Implement backup and restore functionality.
- Add a graphical user interface.
- Improve contact storage and retrieval.

## 17. License

This project is shared for educational and learning purposes. Add an appropriate open-source license if you want to specify the terms under which others may use, modify, or distribute the code.

## 18. Author

**ANGOTHU YAKUB PAWAR**

- **Project:** Phone Book Application Using C
- **Programming Language:** C
- **Compiler:** GCC
- **Operating System:** Ubuntu Linux
- **Data Structure:** Singly Linked List
- **Concepts Used:** Pointers, Structures, Dynamic Memory Allocation, and File Handling
- **Project Type:** Menu-Driven Command-Line Application
