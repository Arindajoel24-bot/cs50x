#include <stdio.h>
#include <cs50.h>

int main(void)
{
    string user_name = get_string("What is your name? ");
    int age = get_int("How old are you? ");
    int phone_number = get_int("Enter your phone number? ");
    string location = get_string("Where do you live? ");

    printf("Name: %s\n", user_name);
    printf("Age: %d\n", age);
    printf("Phone Number: %d\n", phone_number);
    printf("Lives in: %s\n", location);
    printf("New contact: %s, %d, %d, %s\n", user_name, age, phone_number, location);
}
