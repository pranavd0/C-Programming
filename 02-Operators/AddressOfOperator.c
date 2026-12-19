/*
 * File Name        : AddressOfOperator.c
 * Description      : Demonstrates the sizeof and address-of (&) operators on an integer variable.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Variable value, byte size, and memory address.
 * Algorithm        : Inspect value, sizeof(no), and &no.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

int main()
{
    int no = 21;

    printf("%d\n",no);              // 21
    printf("%d\n",sizeof(no));      // 4
    printf("%d\n",&no);             // 100

    return 0;
}