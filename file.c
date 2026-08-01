#include <stdio.h>
#include<stdlib.h>
#include "file.h"

extern AddressBook addressBook;

// Function to save all contacts into a CSV file
void saveContactsToFile(AddressBook *addressBook) {
  
    //Open file in write mode...
    FILE *fptr = fopen("contact.csv", "w");
    
    //File doesn't exist,start with 0 contacts 
    if(fptr == NULL){
        printf("File is not available\n");
        return;
    }
    
    // Writing the fprintf for contact count 
    fprintf(fptr, "%d\n", addressBook->contactCount);
       
        //Loop through each contact and save details in in CSV file...
        for(int i = 0; i < (addressBook->contactCount); i++){
             
            //Write each contact to file in CSV format
            //FORMAT : Name,Phone,Email
            fprintf(fptr, "%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);

        }

    // Closing the file after writing...
     fclose(fptr);

    // For saving contacts SuccessFully
     printf("Contacts saved SuccessFully to file.\n");

    exit(0);
}


void loadContactsFromFile(AddressBook *addressBook) {
    //open the file for reading
    FILE *fptr = fopen("contacts.csv", "r");
    //File doesn't exist,start with 0 contacts
    if(fptr == NULL){
        printf("File is not available\n");
        addressBook->contactCount = 0;
        return;
    }
    //Read the contact count(first line integer)
    fscanf(fptr, "%d", &addressBook->contactCount);

    //Skip 1 byte for(new_line)
     fseek(fptr, 1, SEEK_CUR);

    //Loop for Contact Count lines
    for(int i=0;i<(addressBook->contactCount);i++){
    
        //If the position of variable its not printing properly.
        //we use the this logic
        long pos = ftell(fptr);
        if (fgetc(fptr) != '\n')
        fseek(fptr, pos, SEEK_SET);

    //Read untill EOF  
    fscanf(fptr, "%49[^,],%19[^,],%49[^\n]",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);

    
    //skip 1 new line character
    fseek(fptr, 1, SEEK_CUR);
   
    }
    //Close the file
    fclose(fptr);
    //Loaded contacts Successfully...
    printf("Contacts Loaded Successfully\n");
}
