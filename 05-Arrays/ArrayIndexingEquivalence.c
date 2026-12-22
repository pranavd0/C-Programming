/*
 * File Name        : ArrayIndexingEquivalence.c
 * Description      : Demonstrates equivalence of Arr[2], *(Arr + 2), *(2 + Arr), and 2[Arr].
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 30 printed four times.
 * Algorithm        : Access the same array element using four equivalent subscript/pointer forms.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[] = {10,20,30,40};

    printf("%d\n",Arr[2]);
    printf("%d\n",*(Arr + 2));
    printf("%d\n",*(2 + Arr));
    printf("%d\n",2[Arr]);
    
    return 0;
}