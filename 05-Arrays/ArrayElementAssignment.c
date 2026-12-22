/*
 * File Name        : ArrayElementAssignment.c
 * Description      : Demonstrates assigning values to individual array indices in arbitrary order.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 10 and 40 (Arr[0] and Arr[3]).
 * Algorithm        : Assign array elements by index and print selected elements.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[4];

    Arr[3] = 40;
    Arr[1] = 20;
    Arr[2] = 30;
    Arr[0] = 10;

    printf("%d\n",Arr[0]);
    printf("%d\n",Arr[3]);
    
    return 0;
}