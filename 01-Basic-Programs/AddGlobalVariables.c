/*
 * File Name        : AddGlobalVariables.c
 * Description      : Demonstrates adding two global integer variables inside main(). (Added from byu/c)
 * Author           : Pranav Dhawale
 * Input            : None (global variables Value1 = 10, Value2 = 11)
 * Output           : Addition is : 21
 * Algorithm        : Compute sum using file-scope global variables.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

// Global variables

int Value1 = 10;
int Value2 = 11;
int Ans = 0;

int main()
{
    Ans = Value1 + Value2;

    printf("Addition is : %d\n",Ans);

    return 0;
}