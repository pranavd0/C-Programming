/*
 * File Name        : DataTypeModifiers.c
 * Description      : Displays memory sizes of int, short int, and long int data type modifiers using sizeof.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Byte sizes of int, short int, and long int.
 * Algorithm        : Evaluate sizeof() on integer modifiers.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int i = 11;
    short int j = 11;
    long int k = 11;

    printf("%d\n",sizeof(i));   // 4
    printf("%d\n",sizeof(j));   // 2
    printf("%d\n",sizeof(k));   // 8

    return 0;
}