/*
 * File Name        : PointerToArrayElements.c
 * Description      : Initializes integer pointers to specific array element addresses and dereferences them.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 21 and 101.
 * Algorithm        : Assign p = &(Arr[1]) and q = &(Arr[3]) and print *p, *q.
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
    
    return 0;
}