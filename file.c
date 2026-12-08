/*NAME:CHIRAG H K S
DATE:5/04/2026
TITLE:ADDRESSBOOK_MANAGEMENT*/
#include <stdio.h>
#include "file.h"
#include "contact.h"

void saveContactsToFile(AddressBook *addressBook) 
{
    FILE *fp = fopen("contacts.csv", "w");  // write mode

    if(fp == NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        fprintf(fp, "%s\n", addressBook->contacts[i].name);
        fprintf(fp, "%s\n", addressBook->contacts[i].phone);
        fprintf(fp, "%s\n", addressBook->contacts[i].email);
    }

    fclose(fp);  
    printf("Contacts saved permanently!\n");
}
  



void loadFromFile(AddressBook *addressBook) 
{
    FILE *fp = fopen("contacts.csv", "r");

    if(fp == NULL)
    {
        printf("No saved contacts found.\n");
        return;
    }

    addressBook->contactCount = 0;

    while(fscanf(fp, " %[^\n] %[^\n] %[^\n]",
           addressBook->contacts[addressBook->contactCount].name,
           addressBook->contacts[addressBook->contactCount].phone,
           addressBook->contacts[addressBook->contactCount].email) == 3)
    {
        addressBook->contactCount++;
    }

    fclose(fp);
    printf("Contacts loaded successfully!\n");
}    

