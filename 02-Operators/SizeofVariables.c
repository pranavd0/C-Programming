/*
 * File Name        : SizeofVariables.c
 * Description      : Prints the byte sizes of char, int, float, and double variables using sizeof.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Byte sizes of char, int, float, and double variables.
 * Algorithm        : Evaluate sizeof() on variables of distinct types.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    char ch = 'A';
    int no = 11;
    float Marks = 90.78f;
    double d = 90.56789;

    printf("%d\n",sizeof(ch));
    printf("%d\n",sizeof(no));
    printf("%d\n",sizeof(Marks));
    printf("%d\n",sizeof(d));

    return 0;
}