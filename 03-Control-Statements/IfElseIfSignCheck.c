/*
 * File Name        : IfElseIfSignCheck.c
 * Description      : Classifies an integer as positive, negative, or zero using an if / else-if / else construct.
 * Author           : Pranav Dhawale
 * Input            : Integer number
 * Output           : Positive, negative, or zero message.
 * Algorithm        : Compare iNo > 0, iNo < 0, and fallback to zero.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void checkNumber(int iNo)
{
    if(iNo>0)
    {
            printf("%d is positive\n", iNo); 
    }
    else if(iNo <0)
    {
        printf("%d is negative\n", iNo);
    }
    else
    {
        printf("Number is Zero\n");        
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Number\n");
    scanf("%d",&iValue);

    checkNumber(iValue);

    return EXIT_SUCCESS;
}

