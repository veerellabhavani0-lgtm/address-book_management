                                      Address Book Management System

Name : V.Bhavani Sankar
Date : 28-02-2026
Project : AddressBook
Description : This project is an Address Book Management System developed in C language.
               It uses structures to store contact details and arrays for managing multiple records.
               Various string functions, condition statements, loops, and pointers are used for input handling and validation.
               Switch case statements are used for menu-driven options like adding.

Sample Input : Address Book Menu:
              1. Create contact 
              2. Search contact 
              3. Edit contact
              4. Delete contact
              5. List all contacts
              6. Save contacts
              7. Exit
              Enter your choice:(1 - 7) 

Sanple Output : Enter your choice: 1
                Enter Name: sankar 
                Enter the Phone Number: 1234565432
                Enter the Email: b1@gmail.com
                -------------------------------
                Contact created Successfully!
                -------------------------------
                Address Book Menu:
                1. Create contact
                2. Search contact
                3. Edit contact
                4. Delete contact
                5. List all contacts
                6. Save contacts
                7. Exit
                Enter your choice: 2

                Search Contact:
                1. Search By Name
                2. Search By Mobile Number
                3. Search By Email
                Enter your Choice: 1
                Enter the Name: sankar

                Contact Found:
                |Name   :| sankar
                |Mobile :| 1234565432
                |Email  :| b1@gmail.com

                Address Book Menu:
                1. Create contact
                2. Search contact
                3. Edit contact
                4. Delete contact
                5. List all contacts
                6. Save contacts
                7. Exit
                Enter your choice: 3

                Search Contact:
                1. Search By Name
                2. Search By Mobile Number
                3. Search By Email
                Enter your Choice: 1
                Enter the Name: sankar

                Contact Found:
                |Name   :| sankar
                |Mobile :| 1234565432
                |Email  :| b1@gmail.com
                1.Name
                2.Phone
                3.Email
                Enter the choice:1

                Enter the name : sankar1

                ----------------------------------
                |Name is edited Successfully.....|
                ----------------------------------

                Address Book Menu:
                1. Create contact
                2. Search contact
                3. Edit contact
                4. Delete contact
                5. List all contacts
                6. Save contacts
                7. Exit
                Enter your choice: 5

                Sort by:
                1.Name
                2.Phone
                3.Email
                1

                Contact List:
                ----------------------------------------------------
                                Contact- 1:

                |Name   :| Jai
                |Mobile :| 1234567890
                |Email  :| jai12@gmail.com
                ----------------------------------------------------
                                Contact- 2:

                |Name   :| Manoj
                |Mobile :| 1234565432
                |Email  :| manoj57@gmail1.com
                ----------------------------------------------------
                                Contact- 3:

                |Name   :| sankar1
                |Mobile :| 1234565432
                |Email  :| b1@gmail.com
                ----------------------------------------------------
                Returning Main Menu

                Address Book Menu:
                1. Create contact
                2. Search contact
                3. Edit contact
                4. Delete contact
                5. List all contacts
                6. Save contacts
                7. Exit
                Enter your choice: 4

                Search Contact:
                1. Search By Name
                2. Search By Mobile Number
                3. Search By Email
                Enter your Choice: 1
                Enter the Name: sankar1

                Contact Found:
                |Name   :| sankar1
                |Mobile :| 1234565432
                |Email  :| b1@gmail.com

                List of Contacts:
                ------------------------------------------
                Index : 0
                |Name    :| Jai
                |Mobile  :| 1234567890
                |Email   :| jai12@gmail.com
                -----------------------------------------
                ------------------------------------------
                Index : 1
                |Name    :| Manoj
                |Mobile  :| 1234565432
                |Email   :| manoj57@gmail1.com
                -----------------------------------------
                ------------------------------------------
                Index : 2
                |Name    :| sankar1
                |Mobile  :| 1234565432
                |Email   :| b1@gmail.com
                -----------------------------------------

                Enter the index of the contact to delete : 2

                -------------------------------
                Contact Successfully deleted...
                -------------------------------
                Returning Main Menu

                Address Book Menu:
                1. Create contact
                2. Search contact
                3. Edit contact
                4. Delete contact
                5. List all contacts
                6. Save contacts
                7. Exit
                Enter your choice: 6
                Saving and Exiting...
                Contacts saved SuccessFully to file.

                Address Book Menu:
                1. Create contact
                2. Search contact
                3. Edit contact
                4. Delete contact
                5. List all contacts
                6. Save contacts
                7. Exit
                Enter your choice: 7
                Invalid choice. Please try again.  

1. Introduction
The Address Book Project is a console-based application developed using The
C programming language.
It is used to store,manage,search,edit and delete contacts details efficiently.
This system Maintains contact information such as :
 1.Name
 2.Phone
 3.Email
The project demontsrates use of
 1.Structures
 2.Arrays
 3.Pointers
 4.Validations
 5.File Handling

2. Objective
To develop a console-based Address Book application using C programming language to manage
 contacts efficiently with file storage support.
 For creating Digital contact Management system,to store data permanently by file handling system.

3. Features
    . Create Contact
    . Search Contact
    . Edit Contact
    . Delete Contact
    . List All Contacts
    . Save Contacts to File (contact.csv)
    . Load Contacts from File
    . Phone and Email Validation

4. Technologies Used
    . C Programming Language
    . GCC Compiler
    . IDE VScode
    . File Handling (fopen, fprintf, fscanf, fclose)
    . Linux / Windows / WSL Environment
    . File storage (contacts.csv)

5. Data Structure Used
The project uses structures to store contact details including name, phone number, and email.
All contacts are stored in an array inside an AddressBook structure along with contact count.

6. File Handling
Contacts are stored permanently in a CSV file named contact.csv. Data is written using fprintf() and read using fscanf().

7. Validation
Phone numbers must contain exactly 10 digits and must be unique. Email addresses must contain '@' and '.' 
and must also be unique.

8. Algorithm
Main Algorithm
    1.Start
    2.Initialize address Book
    3.Load contacts from file.
    4.Display menu
    5.Selected Operations perform.
    6.Save and Exit.

9. Advantages
    . Simple and user-friendly
    . Efficient contact management
    . Permanent data storage
    . Modular programming approach
    . Easy Modification

10. Limitations
    . Limited number of contacts (fixed array size)
    . Console-based interface only
    . No password protection

11. Future Enhancements
    . GUI Version
    . Database Integration
    . Export to Excel
    . Cloud Backup
    . Contact Grouping Feature

12. Conclusion
The Address Book Management System demonstrates practical implementation of structures, file handling,
and data validation concepts in C, and improve practical knowledge in C programming