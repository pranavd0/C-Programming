/*
 * File Name        : AddUserInputNumbers.c
 * Description      : Accepts two integers from the user and computes their sum inside main().
 * Author           : Pranav Dhawale
 * Input            : Two integers
 * Output           : Addition of the two input integers.
 * Algorithm        : Read two integers via scanf() and compute Value1 + Value2.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Value1 = 0, Value2 = 0, Ans = 0;

    printf("Enter first number : \n");
    scanf("%d",&Value1);

    printf("Enter second number : \n");
    scanf("%d",&Value2);
    
    Ans = Value1 + Value2;      // Business Logic

    printf("Addition is : %d\n",Ans);

    return 0;
}