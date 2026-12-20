/*
 * File Name        : SwitchCaseCalculator.c
 * Description      : Performs basic arithmetic (+, -, *, /) on two floats using switch-case and if-else.
 * Author           : Pranav Dhawale
 * Input            : Two floating-point numbers and an operator (+, -, *, /)
 * Output           : Calculated arithmetic result or error message for invalid operator / division by zero.
 * Algorithm        : Dispatch operation via switch(op) with zero-divisor check for division.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <stdio.h>

int main() {
    float a, b;
    char op;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%f", &b);

    switch(op) {
        case '+':
            printf("Result = %.2f", a + b);
            break;

        case '-':
            printf("Result = %.2f", a - b);
            break;

        case '*':
            printf("Result = %.2f", a * b);
            break;

        case '/':
            if(b != 0)
                printf("Result = %.2f", a / b);
            else
                printf("Cannot divide by zero");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}