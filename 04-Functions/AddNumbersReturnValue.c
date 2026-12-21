/*
 * File Name        : AddNumbersReturnValue.c
 * Description      : Demonstrates a value-returning function int Addition(int, int) called from main().
 * Author           : Pranav Dhawale
 * Input            : Two integers
 * Output           : Addition of the two integers returned to and printed from main().
 * Algorithm        : Pass two integers by value to Addition() and return the computed sum.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int Addition(int No1, int No2)
{
    int Result = 0;
    Result = No1 + No2;     // Business Logic
    return Result;
}

int main()
{
    int Value1 = 0, Value2 = 0, Ans = 0;

    printf("Enter first number : \n");
    scanf("%d",&Value1);

    printf("Enter second number : \n");
    scanf("%d",&Value2);
    
    Ans = Addition(Value1, Value2);

    printf("Addition is : %d\n",Ans);
    
    return 0;
}