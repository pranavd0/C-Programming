/*
 * File Name        : ArrayPointerArithmetic.c
 * Description      : Demonstrates combined pointer addition (p + 2), subtraction (q - 2), and difference (q - p).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Pointer addresses for p, q, p+2, q-2, and element distance q-p (2).
 * Algorithm        : Perform pointer-integer addition/subtraction and pointer-pointer difference.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[] = {10,20,30,40};
    int *p = &(Arr[1]);
    int *q = &(Arr[3]);

    printf("%d\n",p);
    printf("%d\n",q);

    printf("%d\n",p+2);
    printf("%d\n",q-2);
    printf("%d\n",q-p);
    
    return 0;
}