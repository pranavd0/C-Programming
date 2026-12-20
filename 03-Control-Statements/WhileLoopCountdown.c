/*
 * File Name        : WhileLoopCountdown.c
 * Description      : Demonstrates a while loop counting down from 5 to 1.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 5, 4, 3, 2, 1 on separate lines.
 * Algorithm        : Initialize counter to 5 and decrement inside while(iCnt >= 1).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void display()
{
    int iCnt = 0;

    iCnt = 5;

    while(iCnt >= 1)
    {
        printf("%d\n",iCnt);
        
        iCnt--;
    }
}
int main()
{
    display();
    
    return EXIT_SUCCESS;
}
