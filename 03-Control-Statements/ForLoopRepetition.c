/*
 * File Name        : ForLoopRepetition.c
 * Description      : Demonstrates fixed-count iteration using a for loop to print a message 5 times.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Prints the greeting 5 times on separate lines.
 * Algorithm        : Iterate counter from 1 to 5 using a for loop.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void display()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 5; iCnt++)
    {
        printf("MArvellous\n");
    }
}
int main()
{
    display();
    
    return EXIT_SUCCESS;
}
