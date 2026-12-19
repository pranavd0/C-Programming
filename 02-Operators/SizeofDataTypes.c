/*
 * File Name        : SizeofDataTypes.c
 * Description      : Uses the sizeof operator to display memory sizes of char, int, float, and double.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Byte sizes of char, int, float, and double.
 * Algorithm        : Evaluate sizeof() on primitive variables.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    char ch = 'A';          // 1
    int i = 11;             // 4
    float no = 3.14f;       // 4
    double d = 90.785634;   // 8

    printf("%d\n",sizeof(ch));
    printf("%d\n",sizeof(i));
    printf("%d\n",sizeof(no));
    printf("%d\n",sizeof(d));

    return 0;
}