/*
 * File Name        : PointerAdditionOffset.c
 * Description      : Demonstrates advancing a pointer by an integer offset (p = p + 3).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 21 followed by 111.
 * Algorithm        : Add integer offset 3 to pointer p to jump 3 elements forward.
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
     
    printf("%d\n",*p);  // 21
    
    p = p + 3;
    
    printf("%d\n",*p);  // 111

    return 0;
}