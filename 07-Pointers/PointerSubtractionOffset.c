/*
 * File Name        : PointerSubtractionOffset.c
 * Description      : Demonstrates moving a pointer backward by an integer offset (q = q - 3).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 101 followed by 11.
 * Algorithm        : Subtract integer offset 3 from pointer q to jump 3 elements backward.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[] = {11,21,51,101,111};
    
    int *p = NULL;
    int *q = NULL;

    p = &(Arr[1]);
    q = &(Arr[3]);
     
    printf("%d\n",*q);  // 101
    
    q = q - 3;
    
    printf("%d\n",*q);  // 11

    return 0;
}