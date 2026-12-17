#include <stdio.h>
int main() {
    int age; // Declaring age
    age = 21; // initialize varaible age 
    float height; 
    height = 5.9;
    char first_letter ;
    first_letter = 'H';

    printf("I am %d years old.\n", age);
    printf("I am %.1f feet tall.\n", height);
    printf("My first letter is %c.\n", first_letter);

    return 0;
}