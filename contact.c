/*NAME:CHIRAG H K S
DATE:5/04/2026
TITLE:ADDRESSBOOK_MANAGEMENT*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook) 
{
    // Sort contacts based on the chosen criteria
    printf("\n--------------------------------------------------\n");
    for(int i=0;i<addressBook->contactCount;i++)
    {
	    printf("%s\t",addressBook->contacts[i].name );
	    printf("%s\t",addressBook->contacts[i].phone );
	    printf("%s\n",addressBook->contacts[i].email );
}
printf("\n---------------------------------------------------\n");

}

void initialize(AddressBook *addressBook) {
	addressBook->contactCount=0;
	loadFromFile(addressBook);
	if(addressBook->contactCount==0){
		populateAddressBook(addressBook);
	}
  }


void saveAndExit(AddressBook *addressBook) 
{
    saveContactsToFile(addressBook);
    printf("Exiting...\n");
    exit(0);
}
  
void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
    printf("Enter name: ");
    scanf("%s", addressBook->contacts[addressBook->contactCount].name);
    printf("Enter phone number: ");
    scanf("%s", addressBook->contacts[addressBook->contactCount].phone);
    printf("Enter email: ");
    scanf("%s", addressBook->contacts[addressBook->contactCount].email);
    addressBook->contactCount++;
}

void searchContact(AddressBook *addressBook)
{
    int choice;

    printf("\nSearch Menu:\n");
    printf("1. Search by Name\n");
    printf("2. Search by Phone\n");
    printf("3. Search by Email\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            searchByName(addressBook);
            break;
        case 2:
            searchByPhone(addressBook);
            break;
        case 3:
            searchByEmail(addressBook);
            break;
        default:
            printf("Invalid choice\n");
    }
}
void searchByName(AddressBook *addressBook)
{
    char name[50];
    printf("Enter name: ");
    scanf(" %[^\n]", name);

    int found = 0;

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            printf("\nContact Found:\n");
            printf("Name  : %s\n", addressBook->contacts[i].name);
            printf("Phone : %s\n", addressBook->contacts[i].phone);
            printf("Email : %s\n", addressBook->contacts[i].email);
            found = 1;
        }
    }

    if(!found)
        printf("Contact not found!\n");
}
void searchByPhone(AddressBook *addressBook)
{
    char phone[20];
    printf("Enter phone number: ");
    scanf(" %[^\n]", phone);

    int found = 0;

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].phone, phone) == 0)
        {
            printf("\nContact Found:\n");
            printf("Name  : %s\n", addressBook->contacts[i].name);
            printf("Phone : %s\n", addressBook->contacts[i].phone);
            printf("Email : %s\n", addressBook->contacts[i].email);
            found = 1;
        }
    }

    if(!found)
        printf("Contact not found!\n");
}
void searchByEmail(AddressBook *addressBook)
{
    char email[50];
    printf("Enter email: ");
    scanf(" %[^\n]", email);

    int found = 0;

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].email, email) == 0)
        {
            printf("\nContact Found:\n");
            printf("Name  : %s\n", addressBook->contacts[i].name);
            printf("Phone : %s\n", addressBook->contacts[i].phone);
            printf("Email : %s\n", addressBook->contacts[i].email);
            found = 1;
        }
    }

    if(!found)
        printf("Contact not found!\n");
}



void editContact(AddressBook *addressBook)
{
    char name[50];
    printf("Enter name of contact to edit: ");
    scanf(" %[^\n]", name);

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            int choice;

            printf("\nEdit Menu:\n");
            printf("1. Edit Name\n");
            printf("2. Edit Phone\n");
            printf("3. Edit Email\n");
            printf("4. Edit All\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch(choice)
            {
                case 1:
                    printf("Enter new name: ");
                    scanf(" %[^\n]", addressBook->contacts[i].name);
                    break;

                case 2:
                    printf("Enter new phone: ");
                    scanf(" %[^\n]", addressBook->contacts[i].phone);
                    break;

                case 3:
                    printf("Enter new email: ");
                    scanf(" %[^\n]", addressBook->contacts[i].email);
                    break;

                case 4:
                    printf("Enter new name: ");
                    scanf(" %[^\n]", addressBook->contacts[i].name);

                    printf("Enter new phone: ");
                    scanf(" %[^\n]", addressBook->contacts[i].phone);

                    printf("Enter new email: ");
                    scanf(" %[^\n]", addressBook->contacts[i].email);
                    break;

                default:
                    printf("Invalid choice\n");
                    return;
            }

            printf("Contact updated successfully!\n");
            return;
        }
    }

    printf("Contact not found!\n");
}


void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
	char nameQuery[50];
        int found=0;
        printf("Enter the name of the contact to delete: \n");
        scanf(" %[^\n]",nameQuery);
        for(int i=0;i<addressBook->contactCount;i++){
                if(strcmp(addressBook->contacts[i].name,nameQuery)==0){
			found=1;
			for(int j=i;j<addressBook->contactCount-1;j++){
				addressBook->contacts[j]=addressBook->contacts[j+1];
			}
			addressBook->contactCount--;
			printf("\nCantact deleted successfully!\n");
			break;
		}
	}
	if(!found){
		printf("\nError: Cantact not found.\n");
	}
}
          

