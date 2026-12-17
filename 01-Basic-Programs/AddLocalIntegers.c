/*
 * File Name        : AddLocalIntegers.c
 * Description      : Adds two local integer variables inside main() and prints the sum.
 * Author           : Pranav Dhawale
 * Input            : None (hardcoded values 10 and 11)
 * Output           : Addition is : 21
 * Algorithm        : Direct addition of local integer variables.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    // Local Varibales
    
    int Value1 = 10;
    int Value2 = 11;
    int Ans = 0;

    Ans = Value1 + Value2;

    printf("Addition is : %d\n",Ans);

    return 0;
}