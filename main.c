/*NAME:CHIRAG H K S
DATE:5/04/2026
TITLE:ADDRESSBOOK_MANAGEMENT*/
#include <stdio.h>
#include "contact.h"
#include "file.h"

int main() {
	AddressBook var;
	initialize(&var);
	loadFromFile(&var);

    int choice;
    do{
    printf("Address Book Menu\n");
    printf("1.Add contact\n");
    printf("2.Search contact\n");
    printf("3.Edit contact\n");
    printf("4.Delete contact\n");
    printf("5.List contact\n");
    printf("6.Save and exit\n");
    printf("Enter your choice : ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
        printf("Add contact is selected\n");
	createContact(&var);
        break;
        case 2:
        printf("Search contact is selected\n");
	searchContact(&var);
        break;
        case 3:
        printf("Edit contact is selected\n");
	editContact(&var);
        break;
        case 4:
        printf("Delete contact is selected\n");
	deleteContact(&var);
        break;
        case 5:
        printf("List contact is selected\n");
	listContacts(&var);
        break;
	case 6:
        printf("Save and exit is selected\n");
	saveContactsToFile(&var);
        break;
	default:
        printf("Invalid choice\n");
        break;

    }
    }
    while(choice !=0);
          
          return 0;
}
