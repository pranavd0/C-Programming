/*
 * File Name        : SizeofFloatingLiterals.c
 * Description      : Compares sizeof(3.14) (double literal) vs sizeof(3.14f) (float literal).
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 8 followed by 4 (bytes on typical 64-bit platforms).
 * Algorithm        : Evaluate sizeof() directly on unsuffixed vs f-suffixed floating literals.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    printf("%d\n",sizeof(3.14));
    printf("%d\n",sizeof(3.14f));

    return 0;
}