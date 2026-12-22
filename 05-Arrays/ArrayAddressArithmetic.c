/*
 * File Name        : ArrayAddressArithmetic.c
 * Description      : Contrasts pointer arithmetic on Arr + 1 (next element) vs (&Arr) + 1 (past entire array).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Base addresses and stepped addresses (+4 bytes vs +16 bytes for int[4]).
 * Algorithm        : Compare address increments of element pointer vs whole-array pointer.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[4] = {10,20,30,40};

    printf("%d\n",Arr);             // 100
    printf("%d\n",&Arr);            // 100

    printf("%d\n",Arr+1);           // 104
    printf("%d\n",(&Arr)+1);        // 116
    
    return 0;
}