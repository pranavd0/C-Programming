/*
 * File Name        : PointerDereferencing.c
 * Description      : Demonstrates dereferencing pointers to char, int, float, and double variables.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : A, 11, 90.779999, and 90.567890.
 * Algorithm        : Store variable addresses in typed pointers and read values via *.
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

    printf("%c\n",*cp);
    printf("%d\n",*ip);
    printf("%f\n",*fp);
    printf("%lf\n",*dp);
        
    return 0;
}