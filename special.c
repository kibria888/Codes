#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    // string input
    string name = get_string("What's your name? ");
    printf("Hello, %s!\n", name);

    // int input
    int age = get_int("How old are you? ");
    printf("You are %i years old.\n", age);

    // float input
    float height = get_float("Enter your height in meters: ");
    printf("Your height is %.2f meters.\n", height);

    // double input
    double weight = get_double("Enter your weight in kg: ");
    printf("Your weight is %.2lf kg.\n", weight);

    // phone number as string
    string phone = get_string("Enter your phone number: ");
    printf("Your phone number is: %s\n", phone);

    // Simulate get_char using get_string with validation
    string grade_input = get_string("Enter your grade (A-F): ");
    char grade = (grade_input != NULL && strlen(grade_input) > 0) ? grade_input[0] : '?';
    printf("Your grade is: %c\n", grade);

    // Simulate get_bool using get_string with better handling
    string like = get_string("Do you like CS50? (yes/no): ");
    if (like != NULL && (tolower(like[0]) == 'y'))
    {
        printf("Awesome! CS50 is cool 😎\n");
    }
    else
    {
        printf("Give it time... you'll love it!\n");
    }

    return 0;
}