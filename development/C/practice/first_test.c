#include <stdio.h>
#include <stdbool.h>

int main() {

    // single line comment

    /*
    multi
    line
    comment
    */
   
    int age = 999;
    int year = 2026;
    int experience = 0;

    printf("I am %d years old\n", age);
    printf("The current year is : %d\n", year);
    printf("I have %d experience in C !\n", experience);

    float price = 5.2;
    float lenght = 86.25;
    float motivation = 100.1;

    printf("The cost is %.2f CHF.\n", price);
    printf("This object is %.3f cm long.\n", lenght);
    printf("My motivation level is of : %.1f \%\n", motivation);

    double pi = 3.14159265358979;
    double random_value = 34.39419435104;

    printf("The value of pi is : %.14lf\n", pi);
    printf("Here's a random value : %.11lf\n", random_value);

    char grade = 'A';
    char initial_a = 'D';
    char initial_b = 'F';

    printf("Your grade is \"%c\".\n", grade);
    printf("His initials are : %c.%c.\n", initial_a, initial_b);

    char username[] = "H0td";
    char message[] = "No way i can use text !!!";
    char food[] = "pizza";

    printf("My username is %s\n", username);
    printf("Here's a message : %s\n", message);
    printf("Who doesn't like %s ?\n", food);

    bool isOnline = true;
    bool forSale = false;

    printf("%d\n", isOnline); // printing it out as a decimal to see the binary value
    printf("%d\n", forSale);

    return 0;
}