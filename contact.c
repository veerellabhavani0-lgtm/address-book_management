#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include <ctype.h>

//Function call from validatie.c
int validate_phone(AddressBook *addressBook,char phone[]);
int validate_email(AddressBook *addressBook,char email[]);

void listContacts(AddressBook *addressBook, int sortCriteria) 
{   
    //Check if contacts are available or not
    if(addressBook->contactCount == 0)
    {
        printf("No contacts available.\n");
        return;
    }
    //Display sorting options
    printf("\nSort by:\n");
    printf("1.Name\n");
    printf("2.Phone\n");
    printf("3.Email\n");
    //Read user choice for sorting
    scanf("%d", &sortCriteria);
    getchar();
    
    //Temporary variable for swapping
   Contact temp;
   int i,j;

    for(i = 0; i<addressBook->contactCount-1; i++)
    {
        for(j = 0; j <addressBook->contactCount-i- 1; j++)
        {
            if(sortCriteria == 1) // sort by name
            {
                if(strcmp(addressBook->contacts[j].name, addressBook->contacts[j+1].name) > 0)
                {   
                    //Swap contacts
                    temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1] = temp;
                }
            }
            else if(sortCriteria == 2) // sort by phone
            {
                if(strcmp(addressBook->contacts[j].phone, addressBook->contacts[j+1].phone) > 0)
                {
    
                    temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1] = temp;
                }
            }
            else if(sortCriteria == 3) // sort by email
            {
                if(strcmp(addressBook->contacts[j].email, addressBook->contacts[j+1].email) > 0)
                {
                    temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1] = temp;
                }
            }
        }
    }
    // Displaying the contacts after sorting
    printf("\nContact List:\n");

    for(i=0;i<addressBook->contactCount;i++)
    {   
        printf("----------------------------------------------------\n");
        printf("                Contact- %d:\n\n",i+1);
        //Printing the Contact details
        printf("|Name   :| %s\n", addressBook->contacts[i].name);
        printf("|Mobile :| %s\n", addressBook->contacts[i].phone);
        printf("|Email  :| %s\n", addressBook->contacts[i].email);
        
    }
    printf("----------------------------------------------------\n");
    printf("Returning Main Menu\n");
}

void initialize(AddressBook *addressBook)
{
    addressBook->contactCount = 0;
   // populateAddressBook(addressBook);

   //Load contacts from file to overwrite
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook)
{    
    //Save contacts to file before exit
    saveContactsToFile(addressBook);
    //Exit the program 
    exit(EXIT_SUCCESS);
}


void createContact(AddressBook *addressBook)
{   
    //Checking for addressbook is full or not 
    if(addressBook->contactCount >= MAX_CONTACTS)
    {
        printf("Address Book is full!\n");
        return ;
    }
   
    //Temporary input
    char create[50];
    int result=0;
    //Read the name from user
    printf("Enter Name: ");
    scanf(" %[^\n]", addressBook->contacts[addressBook->contactCount].name);

    // Read the mobile number from user
    do{
    printf("Enter the Phone Number: ");
    scanf(" %[^\n]", create);
    //Validate phone by function call
    result=validate_phone(addressBook, create);
    if(result == 1)
    {   
        //Storing to one variable
        strcpy(addressBook->contacts[addressBook->contactCount].phone,create);
    }
    else{
        printf("----------------------------------------\n");
        printf("| Invalid Phone Number. Try Again......|\n");
        printf("----------------------------------------\n");
    } 
    }while(result!=1);
    result=0;

  //Read the mail from user
     do{
    printf("Enter the Email: ");
    scanf(" %[^\n]", create);
    getchar();
    //Validating mail from function call
    result= validate_email(addressBook, create);
    if(result == 1)
    {    
        //Storing the function in variable
        strcpy(addressBook->contacts[addressBook->contactCount].email,create);
    }
    else{
        printf("----------------------------------------\n");
        printf("| Invalid Mail. Try Again......|\n");
        printf("----------------------------------------\n");
    } 
    }while(result!=1);
    result=0;
    
    //Increase contact count 
    addressBook->contactCount++;
    
    printf("-------------------------------");
    printf("\nContact created Successfully!\n");
    printf("-------------------------------");
}

int searchContact(AddressBook *addressBook)
{
    int choice,i;
    int found = 0;
    char name[50], phone[20], email[50];
    
    //Search user by menu
    printf("\nSearch Contact:\n");
    printf("1. Search By Name\n");
    printf("2. Search By Mobile Number\n");
    printf("3. Search By Email\n");

    printf("Enter your Choice: ");
    scanf("%d", &choice);
    getchar();
   
    //Search by name
    if(choice == 1)
    {
        printf("Enter the Name: ");
        scanf(" %[^\n]", name);
        
        for(i = 0; i < addressBook->contactCount; i++)
        {   
            //Comparing the string with variable
            if(strcmp(addressBook->contacts[i].name, name) == 0)
            {
                printf("\nContact Found:\n");
                printf("|Name   :| %s\n", addressBook->contacts[i].name);
                printf("|Mobile :| %s\n", addressBook->contacts[i].phone);
                printf("|Email  :| %s\n", addressBook->contacts[i].email);
                found = 1;
                break;
                //Its founded break the loop
            }
        }
    }
    //Search by phone
    else if(choice == 2)
    {
        printf("Enter the Mobile number: ");
        scanf("%s", phone);

        for(i = 0; i < addressBook->contactCount; i++)
        {   //comparing string with variable
            if(strcmp(addressBook->contacts[i].phone, phone) == 0)
            {
                printf("\nContact Found:\n");
                printf("|Name   :| %s\n", addressBook->contacts[i].name);
                printf("|Phone  :| %s\n", addressBook->contacts[i].phone);
                printf("|Email  :| %s\n", addressBook->contacts[i].email);
                found = 1;
                break;
                //If it is found break
            }
        }
    }
    //Search by email
    else if(choice == 3)
    {
        printf("Enter the Email: ");
        scanf("%s", email);

        for(i = 0; i < addressBook->contactCount; i++)
        { 
            //comparing with string with variable
            if(strcmp(addressBook->contacts[i].email, email) == 0)
            {
                printf("\nContact Found:\n");
                printf("|Name   :| %s\n", addressBook->contacts[i].name);
                printf("|Mobile :| %s\n", addressBook->contacts[i].phone);
                printf("|Email  :| %s\n", addressBook->contacts[i].email);
                found = 1;
                break;
                //It is found break the loop
            }
        }
    }
    //Not found return -1
    if(found == 0){
        printf("Contact not Found\n");
        return -1;
    }
    //Returning index of founding contact
    return i;
    printf("Returning to the main menu.\n");
}

void editContact(AddressBook *addressBook)
{
   // printf("Edit Contact feature not implemented yet.\n");
    
    int index,choice;
    char edit[50];
    int ret;
    //Function call for to search contact function and assigning variable for storing return type of function
   index=searchContact(addressBook);
   if(index==-1){
    printf("--------------------------------------------------------\n");
    printf("|Entered contact is not available,So can't able to edit|\n");
    printf("--------------------------------------------------------\n");
   }
   else{
        //Menu
        printf("1.Name\n");
        printf("2.Phone\n");
        printf("3.Email\n");
        //ask for choice
        printf("Enter the choice:");
        scanf("%d",&choice);
        getchar();
    //   
   if(choice==1){
    printf("\nEnter the name : ");
    scanf("%[^\n]",addressBook->contacts[index].name);
    printf("\n----------------------------------\n");
    printf("|Name is edited Successfully.....|\n");
    printf("----------------------------------\n");
   }
   else if(choice==2){
    do{
        printf("\nEnter the phone number : ");
        scanf(" %[^\n]", edit);
        // validation
        ret = validate_phone(addressBook, edit);
        if(ret==1){
            // Store the data into database
            strcpy(addressBook->contacts[index].phone,edit);
            printf("\n----------------------------------------\n");
            printf("| Phone number is edited successfully...|\n");
            printf("-----------------------------------------\n");
            break;
        }
        else{
            printf("\n------------------------------------\n");
            printf("| Invalid phone number. Try Again...|\n");
            printf("-------------------------------------\n");
        }
    }
    while(ret!=1);
   }
   else if(choice==3)
   {
    do
    {
        printf("\nEnter the email : ");
        scanf(" %[^\n]", edit);
        //validation
         ret = validate_email(addressBook, edit);
        if(ret == 1)
        {
            // Store the data into data base
           strcpy(addressBook->contacts[index].email, edit);
           printf("\n---------------------------------\n");
           printf("|Email is edited successfully...|\n");
           printf("---------------------------------\n");
           break; 
        }
        else{
            printf("\n-----------------------------\n");
            printf("|Invalid email. Try Again...|\n");
            printf("-----------------------------\n");
        }
    } while(ret!=1);
}
    //Back to main menu
   }
}
    


void deleteContact(AddressBook *addressBook)
{
   // printf("Delete Contact feature not implemented yet.\n");
    int index,i;
    //Function call from search contact and collecting value at variable
    int result=searchContact(addressBook);
    //check the condition is found or not found
    if(result == -1){
    printf("---------------------------------------------------------\n");
    printf("The entered Contact is not found, So Can't able to delete\n");
    printf("---------------------------------------------------------\n");
 } 
 else{  
    // Display all contacts witj index
    printf("\nList of Contacts:\n");
      for(i=0;i<addressBook->contactCount;i++){
        printf("------------------------------------------\n");
        printf("Index : %d\n",i);
        printf("|Name    :| %s\n",addressBook->contacts[i].name);
        printf("|Mobile  :| %s\n",addressBook->contacts[i].phone);
        printf("|Email   :| %s\n",addressBook->contacts[i].email);
        printf("-----------------------------------------\n");

      }
      //Ask the user which index to delete
      printf("\nEnter the index of the contact to delete : ");
      scanf("%d",&index);
      getchar();

      // validate index
      if(index<0||index>=addressBook->contactCount){
        printf("Invalid index");
        return ;
      }
        // condition true means shifts the contacts
        for(i=index;i<addressBook->contactCount-1;i++){
            addressBook->contacts[i]=addressBook->contacts[i+1];
        }
        // Decreasing contact count
        addressBook->contactCount--;
        
        printf("\n-------------------------------\n");
        printf("Contact Successfully deleted...\n");
        printf("-------------------------------\n");

        printf("Returning Main Menu\n");
    
    }
    
}
