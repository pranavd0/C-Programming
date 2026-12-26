/*
 * File Name        : PointerSizeComparison.c
 * Description      : Compares the size of a pointer variable against the size of its dereferenced value.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Pointer size (8 bytes on 64-bit), dereferenced char size (1), and char size (1).
 * Algorithm        : Compare sizeof(cp), sizeof(*cp), and sizeof(ch).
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

    char *cp = &ch;
    int *ip = &no;
    float *fp = &Marks;
    double *dp = &d;

    printf("%d\n",sizeof(cp));
    printf("%d\n",sizeof(*cp));
    printf("%d\n",sizeof(ch));
    
    return 0;
}