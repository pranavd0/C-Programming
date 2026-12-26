/*
 * File Name        : PointerIncrementDecrement.c
 * Description      : Demonstrates pointer increment (p++) and decrement (q--) operations on an array.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 21, 101 before shift; 51, 51 after p++ and q--.
 * Algorithm        : Advance p forward and move q backward by one element each.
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
        
    printf("%d\n",*p);
    printf("%d\n",*q);
    
    p++;
    q--;

    printf("%d\n",*p);
    printf("%d\n",*q);
    
    return 0;
}