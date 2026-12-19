/*
 * File Name        : LogicalAndDivisibility.c
 * Description      : Checks whether an integer is divisible by both 3 and 5 using modulo (%) and logical AND (&&).
 * Author           : Pranav Dhawale
 * Input            : Integer number
 * Output           : Confirmation of whether the number is divisible by both 3 and 5.
 * Algorithm        : Evaluate ((iNo % 3) == 0) && ((iNo % 5) == 0).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkDivisible(int iNo)
{
    if(((iNo % 3) == 0) && ((iNo % 5) == 0))
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);

    bRet = checkDivisible(iValue);

    if(bRet)
    {
        printf("%d is Divisible by 3 and 5\n",iValue);
    }
    else
    {
        printf("%d is not Divisible by 3 and 5\n",iValue);
    }

    return EXIT_SUCCESS;
}
