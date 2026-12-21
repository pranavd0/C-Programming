/*
 * File Name        : BooleanMacroFunction.c
 * Description      : Demonstrates a user-defined function returning a custom BOOL typedef with TRUE/FALSE macros.
 * Author           : Pranav Dhawale
 * Input            : Integer number
 * Output           : Divisible by 5 or Not Divisible by 5.
 * Algorithm        : Define typedef int BOOL and TRUE/FALSE macros; check iNo % 5 == 0.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL check(int iNo)
{
    if(iNo % 5 == 0)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;
    
    printf("Enter the Number:\n");
    scanf("%d",&iValue);

    bRet = check(iValue);

    if(bRet == TRUE)
    {
        printf("Divisible by 5\n");
    }
    else
    {
        printf("Not Divisible by 5\n");
    }
    
    return EXIT_SUCCESS;
}
