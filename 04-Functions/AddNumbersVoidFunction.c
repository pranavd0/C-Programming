/*
 * File Name        : AddNumbersVoidFunction.c
 * Description      : Demonstrates a void user-defined function Addition(int, int) that prints the sum.
 * Author           : Pranav Dhawale
 * Input            : Two integers
 * Output           : Addition of the two integers printed from Addition().
 * Algorithm        : Pass two integers by value to void Addition() and display the sum.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

void Addition(int No1, int No2)
{
    int Result = 0;
    Result = No1 + No2;     // Business Logic
    printf("Addition is : %d\n",Result);
}

int main()
{
    int Value1 = 0, Value2 = 0;

    printf("Enter first number : \n");
    scanf("%d",&Value1);

    printf("Enter second number : \n");
    scanf("%d",&Value2);
    
    Addition(Value1, Value2);

    return 0;
}