#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
// #include "populate.h"
int indexmap[100];
int mapcount = 0;

void listContacts(AddressBook *addressBook) 
{
    // Sort contacts based on the chosen criteria
    printf("\n----------------------------------------------------------------------\n");
    printf("| %-5s | %-20s | %-12s | %-20s |\n","S.No", "Name", "Phone", "Email");
    printf("----------------------------------------------------------------------\n");

    for(int i = 0; i < addressBook->contactCount; i++) 
    {
        printf("| %-5d | %-20s | %-12s | %-20s |\n",
                i+1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    printf("----------------------------------------------------------------------\n");
}

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}
// check the name validation
int isValidname(char *name){
   for(int i = 0; name[i] != '\0'; i++)
    {
        if(!((name[i] >= 'a' && name[i] <= 'z') || 
             (name[i] >= 'A' && name[i] <= 'Z') || name[i]==' '))
        {
            return 0;
        }
    }
    return 1;
}
// check the number validation
int isValidnumber(char *phone)
{
    int len = 0;
    for(int i = 0; phone[i] != '\0'; i++)
    {
        if(phone[i] < '0' || phone[i] > '9'){
            printf("Symbols are not allowed in phone number\n");
            return 0;
        }
        len++;
    }
    if(len != 10){
        return 0;
    }
    if(phone[0] < '6' || phone[0] > '9'){
        printf("First digit must be between 6 and 9\n");
        return 0;
    }

    return 1;
}
// check the email validation
int isValidemail(char *email)
{
    int count = 0, at_index = -1;

    //  Starts with digit
    if(email[0] >= '0' && email[0] <= '9')
    {
        printf("Invalid: Email should not start with a digit\n");
        return 0;
    }

    for(int i = 0; email[i] != '\0'; i++)
    {
        //  Space not allowed
        if(email[i] == ' ')
        {
            printf("Invalid: Email should not contain spaces\n");
            return 0;
        }

        //  Invalid characters
        if(!(email[i] >= 'a' && email[i] <= 'z') &&
           !(email[i] >= 'A' && email[i] <= 'Z') &&
           !(email[i] >= '0' && email[i] <= '9') &&
           email[i] != '@' && email[i] != '.' && email[i] != '_')
        {
            printf("Invalid: Contains invalid symbol '%c'\n", email[i]);
            return 0;
        }

        if(email[i] == '@')
        {
            count++;
            at_index = i;
        }
    }

    //  No '@'
    if(count == 0)
    {
        printf("Invalid: Missing '@' symbol\n");
        return 0;
    }

    //  Multiple '@'
    if(count > 1)
    {
        printf("Invalid: Multiple '@' symbols\n");
        return 0;
    }

    //  No username before '@'
    if(at_index == 0)
    {
        printf("Invalid: Missing username before '@'\n");
        return 0;
    }

    char *domain = email + at_index + 1;

    //  Exact valid domains
    if(strcmp(domain, "gmail.com") == 0 ||
       strcmp(domain, "yahoo.com") == 0 ||
       strcmp(domain, "outlook.com") == 0 ||
       strcmp(domain, "emertxe.com") == 0 ||
       strcmp(domain, ".edu.in") == 0)
    {
        return 1;
    }

    //  Extra characters after domain
    if(strstr(domain, "gmail.com") ||
       strstr(domain, "yahoo.com") ||
       strstr(domain, "outlook.com"))
    {
        printf("Invalid: Extra characters after domain\n");
        return 0;
    }

    // Domain missing / unsupported
    printf("Invalid: Domain is missing or not supported\n");
    return 0;
}
// check the dulplicate validation
int isDuplicate(AddressBook *addressBook, Contact newcontact)
{
    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].name, newcontact.name) == 0 ||
           strcmp(addressBook->contacts[i].phone, newcontact.phone) == 0 ||
           strcmp(addressBook->contacts[i].email, newcontact.email) == 0)
        {   
            return 1;
        }
    }
    return 0;
}
// check the phone number already exist or not validation
int isphoneexist(AddressBook *addressBook,char *phone){
for (int i = 0; i < addressBook->contactCount; i++) {
    if (strcmp(addressBook->contacts[i].phone,phone) == 0) {   
        return 1;
    }
}
  return 0;
}
// check the phone email already exist or not validation
int isemailexist(AddressBook *addressBook,char *email){
for (int i = 0; i < addressBook->contactCount; i++) {
    if (strcmp(addressBook->contacts[i].email,email) == 0) {   
        return 1;
    }
}
  return 0;
}
// check the length of the name;
int isLen(char *name)
{
    int i=0;
    while(name[i]!='\0')
    {
        i++;
    }
    return i;
}
// Create the contact
void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
    Contact newcontact;
    int attempt=0;
    // lable:
    while(attempt<3){
    printf("Enter the name: ");
    scanf(" %[^\n]",newcontact.name);
    if(isLen(newcontact.name)<4)
    {
        printf("Name must contains at least 4 characters\n");
        return;
    }
    if(isValidname(newcontact.name)){
            break;
    }else{
        printf("Name should contain only letters (A-Z or a-z). Attempts remaining: %d\n", 2 - attempt);
        attempt++;
        // goto lable;
    }
}
    if(attempt==3){
        printf("To many Invalid Input!");
        return;
    }
    attempt=0;
    // lable1:
    while(attempt<3){
    printf("Enter the Phone Number: ");
    scanf("%s",newcontact.phone);
    if(isValidnumber(newcontact.phone)){
        break;
    }
    else{
         printf("Phone number must contain exactly 10 digits. Attempts remaining: %d\n", 2 - attempt);
        attempt++;
        // goto lable1;
    }
    }
     if(attempt==3){
        printf("To many Invalid Input!");
        return;
    }
    attempt=0;
    // lable2:
    while(attempt<3){
    printf("Enter the Email-ID : ");
    scanf("%s",newcontact.email);
    if(isValidemail(newcontact.email)){
        break;
    }else{
        printf("Ivalid Email -Id please Enter the corrected Email-ID. Attempts remainig: %d\n",2-attempt);
        attempt++;
        // goto lable2;
    }
    }
    if(attempt==3){
        printf("To many Invalid Input!");
        return;
    }
    if(isDuplicate(addressBook, newcontact)){
        printf("Duplicate contact! Already exists.\n");
        return;
    }
    printf("Contact added successfully!\n");
    addressBook->contacts[addressBook->contactCount] = newcontact;
    addressBook->contactCount++;
    }
    // Search the contact details using switch case
  void searchContact(AddressBook *addressBook) 
{
    int n;
    char key[50];
    mapcount = 0;

    printf("1. Search By Name\n2. Search By Phone Number\n3. Search By Email-ID\n4. Exit\n");
    printf("Enter the choice: ");
    scanf("%d", &n);

    switch(n)
    {
        case 1:
            printf("Enter name: ");
            scanf(" %[^\n]", key);
            if(!(isValidname(key))){
                printf("Invalid Name..!");
                return;
            }

            for(int i = 0; i < addressBook->contactCount; i++)
            {
                if(strstr(addressBook->contacts[i].name, key))
                {
                    printf("%d. %s | %s | %s\n", mapcount + 1,
                           addressBook->contacts[i].name,
                           addressBook->contacts[i].phone,
                           addressBook->contacts[i].email);

                    indexmap[mapcount++] = i;
                }
            }
            break;

        case 2:
            printf("Enter phone: ");
            scanf("%s", key);
            if(!isValidnumber(key)){
                printf("Invalid Phone Number..!");
                return;
            }

            for(int i = 0; i < addressBook->contactCount; i++)
            {
                if(strcmp(addressBook->contacts[i].phone, key) == 0)
                {
                    printf("%d. %s | %s | %s\n", mapcount + 1,
                           addressBook->contacts[i].name,
                           addressBook->contacts[i].phone,
                           addressBook->contacts[i].email);

                    indexmap[mapcount++] = i;
                }
            }
            break;

        case 3:
            printf("Enter email: ");
            scanf("%s", key);
            if(!isValidemail(key)){
                printf("Invalid Email-ID..!");
                return;
            }

            for(int i = 0; i < addressBook->contactCount; i++)
            {
                if(strcmp(addressBook->contacts[i].email, key) == 0)
                {
                    printf("%d. %s | %s | %s\n", mapcount + 1,
                           addressBook->contacts[i].name,
                           addressBook->contacts[i].phone,
                           addressBook->contacts[i].email);

                    indexmap[mapcount++] = i;
                }
            }
            break;
        case 4:
                printf("Exating....");
                return;
                break;


        default:
            printf("Invalid choice!\n");
            return;
    }

    if(mapcount == 0)
    {
        printf("Contact not found!\n");
    }
}
// Edit the contact Details by search the contact
void editContact(AddressBook *addressBook)
{
    searchContact(addressBook);
    if(mapcount==0)
    return; 
    int attempts=0;
    int serial;
    while(attempts<3){
    printf("Enter serial number to edit: ");
        scanf("%d", &serial);

        if(serial >= 1 && serial <= mapcount)
            break;

        printf("Invalid selection!\n");
        attempts++;
    }
    if(attempts == 3)
    {
        printf("Too many invalid attempts!\n");
        return;
    }
    int index = indexmap[serial - 1];
    int choice;
    printf("\nEdit Menu:\n");
    printf("1. Name\n");
    printf("2. Phone\n");
    printf("3. Email\n");
    printf("4. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
   attempts=0;

   switch(choice)
   {
    case 1:{
        char name[50];
            while(attempts < 3)
            {
                printf("Enter new name: ");
                scanf(" %[^\n]", name);

                if(isValidname(name))
                {
                    strcpy(addressBook->contacts[index].name, name);
                    printf("Name updated successfully!\n");
                    return;
                }
                printf("Invalid name!\n");
                attempts++;
            }
            break;
    }
    case 2:{
        char phone[20];
        while(attempts<3)
        {
            printf("enter new phone no: ");
            scanf("%s",phone);
            if(isValidnumber(phone))
            { if(isphoneexist(addressBook,phone))
                {
                    printf("phone no exist already!");
                    return;
                }else{
                strcpy(addressBook->contacts[index].phone,phone);
                printf("phone no is updated successfully\n");
                return;}

            }
            printf("invalid phone no!\n");
        }
        break;
    }
    case 3:{
        char email[50];
            while(attempts < 3)
            {
                printf("Enter new email: ");
                scanf("%s", email);

                if(isValidemail(email))
                {if(isemailexist(addressBook,email))
                    {
                      printf("email exist already!");
                      return;
                    }else{
                    strcpy(addressBook->contacts[index].email, email);
                    printf("Email updated successfully!\n");
                    return;
                    }
                }
                printf("Invalid email!\n");
                attempts++;
            }
            break;
    }
    case 4:
       return;

    default:
     printf("Invalid choice!\n");
      return;
   }
    printf("Too many invalid attempts!\n");
    
}
// Delete the contact Details 
void deleteContact(AddressBook *addressBook)
{
    searchContact(addressBook);
    if(mapcount == 0)
        return;

    int serial, attempts = 0;

    while(attempts < 3)
    {
        printf("Enter serial number to delete: ");
        scanf("%d", &serial);

        if(serial >= 1 && serial <= mapcount)
            break;

        printf("Invalid selection!\n");
        attempts++;
    }

    if(attempts == 3)
    {
        printf("Too many invalid attempts!\n");
        return;
    }

    int index = indexmap[serial - 1];

    //  Confirmation step
    char choice;
    printf("Are you sure you want to delete this contact? (y/n): ");
    scanf(" %c", &choice);

    if(choice != 'y' && choice != 'Y')
    {
        printf("Deletion cancelled.\n");
        return;
    }

    //  Perform deletion
    for(int i = index; i < addressBook->contactCount - 1; i++)
    {
        addressBook->contacts[i] = addressBook->contacts[i + 1];
    }

    addressBook->contactCount--;

    printf("Contact deleted successfully!\n");
}
   
