#include <stdio.h>
#include <conio.h>
int main() {
    int a = 10, b = 20;
    int sum = a + b; // Using the addition operator
    int difference = b - a; // Using the subtraction operator
    int product = a * b; // Using the multiplication operator
    int quotient = b / a; // Using the division operator
    int remainder = b % a; // Using the modulus operator

    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);
    printf("Product: %d\n", product);
    printf("Quotient: %d\n", quotient);
    printf("Remainder: %d\n", remainder);

    getch();
    return 0;

} 