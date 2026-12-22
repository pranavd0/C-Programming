/*
 * File Name        : ArrayBaseAddresses.c
 * Description      : Shows that Arr, &Arr, and &(Arr[0]) all evaluate to the array's starting address.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Identical starting addresses for Arr, &Arr, and &(Arr[0]).
 * Algorithm        : Print base address expressions of a 1D integer array.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[4] = {10,20,30,40};

    printf("%d\n",Arr);         // 100
    printf("%d\n",&Arr);        // 100
    printf("%d\n",&(Arr[0]));   // 100
    
    return 0;
}