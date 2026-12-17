/*
 * File Name        : AddLocalFloats.c
 * Description      : Adds two local floating-point variables inside main() and prints the sum.
 * Author           : Pranav Dhawale
 * Input            : None (hardcoded values 10.5f and 11.2f)
 * Output           : Addition is : 21.700001
 * Algorithm        : Direct addition of local float variables.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    float Value1 = 10.5f;
    float Value2 = 11.2f;
    float Ans = 0.0f;

    Ans = Value1 + Value2;

    printf("Addition is : %f\n",Ans);

    return 0;
}