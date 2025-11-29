/*
 * Program: Add Two Numbers
 * Purpose: This program asks the user for two integers, adds them using a separate function,
 *          and prints the result.
 * Author: Antigravity
 */

#include <stdio.h> // Include standard input/output library

// Function Declaration
// This tells the compiler that a function named 'add' exists and takes two integers.
int add(int a, int b);

int main() {
    int num1, num2, sum; // Declare variables to store the numbers and the sum

    // Ask the user for the first number
    printf("Enter the first number: ");
    // Read the first number from the user. %d is used for integers.
    // &num1 gives the address of the variable num1 so scanf can store the value there.
    scanf("%d", &num1);

    // Ask the user for the second number
    printf("Enter the second number: ");
    // Read the second number
    scanf("%d", &num2);

    // Call the add function with the two numbers and store the result in 'sum'
    sum = add(num1, num2);

    // Print the result
    printf("The sum of %d and %d is: %d\n", num1, num2, sum);

    return 0; // Return 0 to indicate the program finished successfully
}

// Function Definition
// This function takes two integers, adds them, and returns the result.
int add(int a, int b) {
    int result;
    result = a + b; // Add the two numbers
    return result;  // Return the sum
}