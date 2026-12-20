/*
 * File Name        : ForLoopFirstNEvenNumbers.c
 * Description      : Prints the first N even numbers using a for loop with an early-return input guard.
 * Author           : Pranav Dhawale
 * Input            : Positive integer N
 * Output           : First N even integers separated by tabs.
 * Algorithm        : Guard non-positive inputs with return; iterate iCnt 1..N while stepping iEven by 2.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void printEven(int iNo)
{
    if(iNo <= 0)
    {
        return;
    }

    int iCnt = 0;
    int iEven = 0;

    for(iCnt = 1, iEven = 2; iCnt<=iNo; iCnt++,iEven+=2)
    {
        printf("%d\t",iEven);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number\n");
    scanf("%d",&iValue);

    printEven(iValue);

    return EXIT_SUCCESS;
}
