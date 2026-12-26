/*
 * File Name        : PointerSubtraction.c
 * Description      : Computes element distance between two pointers into the same array using q - p.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 2 (number of elements between Arr[1] and Arr[3]).
 * Algorithm        : Subtract two pointers pointing within the same array.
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
        
    printf("%d\n",(q-p));
    
    return 0;
}