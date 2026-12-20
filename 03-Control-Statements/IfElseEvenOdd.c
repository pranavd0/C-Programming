/*
 * File Name        : IfElseEvenOdd.c
 * Description      : Determines whether a given integer is even or odd using an if-else statement.
 * Author           : Pranav Dhawale
 * Input            : Integer number
 * Output           : Number is even or odd.
 * Algorithm        : Check remainder (iNo % 2 == 0) inside an if-else branch.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void check(int iNo)
{
    if(iNo %2==0)
    {
        printf("NUmber is even\n");
    }
    else
    {
        printf("NUmber is odd\n");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Number\n");
    scanf("%d",&iValue);

    check(iValue);

    return EXIT_SUCCESS;
}
