#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"


void listContacts(AddressBook *addressBook) 
{
   for(int i = 0; i < addressBook->contactCount; i++)
   {
     printf("Contact %d:\n", i + 1);
     printf("Name: %s\n", addressBook->contacts[i].name);
     printf("Phone: %s\n", addressBook->contacts[i].phone);
     printf("Email: %s\n", addressBook->contacts[i].email);
   }
    
}

void initialize(AddressBook *addressBook) {  
    // Load contacts from file during initialization (After files)
    //loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
 //   saveContactsToFile(addressBook); Save contacts to file
    
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
            char temp_phone[10];
            printf("Enter contact name: ");
            scanf(" %[^\n]", addressBook->contacts[addressBook->contactCount].name);
            do
            {
                int i = 0;
                printf("Enter contact phone: ");
                scanf("%s", temp_phone);
                while(temp_phone[i] != '\0' && temp_phone[0] > '5')
                {
                    if(temp_phone[i] >= '0' && temp_phone[i] <= '9')
                    {
                        i++;
                    }
                    else
                    {
                        printf("Invalid phone number.\n");
                        return;
                    }
                    
                }   
            
            }while(strlen(temp_phone) != 10);
            for(int i = 0; i < addressBook->contactCount; i++)
            {
                if(strcmp(addressBook->contacts[i].phone, temp_phone) == 0)
                {
                    printf("Phone number already exists.\n");
                    return;
                }
            }
            
            strcpy(addressBook->contacts[addressBook->contactCount].phone, temp_phone);
            
            printf("Enter contact email: ");
            scanf(" %s", addressBook->contacts[addressBook->contactCount].email);
            char temp_email[100];
            strcpy(temp_email, addressBook->contacts[addressBook->contactCount].email);
            char *at_symbol = strchr(addressBook->contacts[addressBook->contactCount].email, '@');
            char *dot_symbol = strchr(addressBook->contacts[addressBook->contactCount].email, '.');
           if(at_symbol == NULL || dot_symbol == NULL || at_symbol > dot_symbol || at_symbol == temp_email || dot_symbol == temp_email)
            {

               printf("Invalid email address.\n");
                return;
            }
            else
            {
                if(strstr(temp_email, ".com") == NULL && strstr(temp_email, ".org") == NULL && strstr(temp_email, ".net") == NULL)
                {
                    printf("Invalid email domain.\n");
                    return;
                }
                if(dot_symbol - at_symbol <= 1)
                {
                    printf("Invalid email address. There should be at least one character between '@' and '.'.\n");
                    return;
                }
                if(strchr(temp_email, '.') == NULL || strchr(temp_email, '@') == NULL)
                {
                    printf("Invalid email address. Email must contain both '@' and '.' symbols.\n");
                    return;
                }
               
            }


         
            (addressBook->contactCount)++;
            printf("Contact created successfully!\n");
            return;
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
   
}
