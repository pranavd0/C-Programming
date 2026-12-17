/*
 * File Name        : MultiplyTwoNumbers.c
 * Description      : Accepts two integers from the user and prints their product.
 * Author           : Pranav Dhawale
 * Input            : Two integers
 * Output           : Multiplication result of the two integers.
 * Algorithm        : Read two integers with scanf() and compute a * b.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <stdio.h>

int main() {
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    result = a * b;

    printf("Multiplication = %d\n", result);

    return 0;
}