/*
 * File Name        : ArrayPartialInitialization.c
 * Description      : Demonstrates automatic zero-initialization of unspecified elements in a partially initialized array.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 0 and 0 for Arr[3] and Arr[4].
 * Algorithm        : Partially initialize int Arr[5] = {10, 20, 30} and print trailing indices.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[5] = {10,20,30};

    printf("%d\n",Arr[3]);
    printf("%d\n",Arr[4]);
    
    return 0;
}