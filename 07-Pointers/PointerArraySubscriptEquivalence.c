/*
 * File Name        : PointerArraySubscriptEquivalence.c
 * Description      : Shows that array indexing Arr[i] translates to pointer arithmetic *(Arr + i) and i[Arr].
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 51 printed four times.
 * Algorithm        : Evaluate Arr[2], *(Arr + 2), *(2 + Arr), and 2[Arr].
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int Arr[] = {11,21,51,101,111};
    
    printf("%d\n",Arr[2]);
    printf("%d\n",*(Arr + 2));
    printf("%d\n",*(2 + Arr));
    printf("%d\n",2[Arr]);
        
    return 0;
}