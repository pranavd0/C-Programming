/*
 * File Name        : ArraySizeAndIndexing.c
 * Description      : Demonstrates sizeof on an array and an individual element along with index access.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Total array size (16), element size (4), and Arr[2] value (30).
 * Algorithm        : Evaluate sizeof(Arr), sizeof(Arr[2]), and Arr[2].
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[4] = {10,20,30,40};

    printf("%d\n",sizeof(Arr));         //16
    printf("%d\n",sizeof(Arr[2]));      //4
    printf("%d\n",Arr[2]);              //30
    
    
    return 0;
}