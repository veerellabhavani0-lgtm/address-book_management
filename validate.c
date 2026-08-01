#include <stdio.h>
#include "contact.h"
#include "populate.h"
#include <ctype.h>
#include<string.h>
#include<stdlib.h>
#include"file.h"


   // validations for phone number..
   int validate_phone(AddressBook *addressBook,char phone[]){
    int i,j;
     int flag = 1;// assume phone number for valid

     //validation for numbers are eaxtly 10 digits
     if(strlen(phone)!=10){
        flag=0;
     }
     else{
        //check all characters are digits
        for(i=0;i<10;i++){
            if(!isdigit(phone[i])){
                flag=0;
                break;
                //break for non digit found
            }
        }
        if(flag==1){
            //checking for duplicate numbers in addressBook
            for(j=0;j<addressBook->contactCount;j++){
                if(strcmp(addressBook->contacts[i].phone,phone)==0){
                    flag = 0;
                    //Duplicate found means break
                    break;
                }
            }
        }
    }
    
     // For returning flag it contains value 1 means valid 0 means invalid
     return flag;
   }
   // validate for mail..
   int validate_email(AddressBook *addressBook,char email[]){
    int i,j;
    int flag =1;

    int at_count = 0,dot_count = 0;
    int at_index = -1,dot_index = -1;
    // check the condition 1: The first character should not be '@'
    if(email[0]=='@'){
        flag=0;
    }
    else{
        //Condition 2:For counting the '@' and '.' were store their positions
        for(i=0;email[i]!='\0';i++){
            if(email[i]=='@'){
                at_count++;
                at_index = i;
            }
            else if(email[i]=='.'){
               dot_count++;
               dot_index=i;
            }
        }
       // Condition 3:Only one '@' and one '.'dot
       if(at_count == 1 && dot_count == 1){
       //Condition 4:'.' dot must be after '@'
       if(dot_index>at_index){
      //Condition 5:At least one character between '@' and '.' dot 
      if((dot_index - at_index)>1){
      //Condition 6:At least one character after '.' dot
      if(email[dot_index+1]!='\0'){
      //Condition 7:Check the email is present in data base of address Book
      for(i=0;i<addressBook->contactCount;i++){
        if(strcmp(addressBook->contacts[i].email,email)==0){
            flag=0;
            break;
        }
      }
    } 
      else{
        flag=0;
      }
    }
      else{
        flag=0;
       }
    } 
       else{
        flag=0;
    }
    }
    else{
        flag=0;
   }
}

// If the flag is '1' means valid '0' means Invlaid 
return flag;
   }