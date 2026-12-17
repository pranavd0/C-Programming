/*
 * File Name        : TypedefTypeAlias.c
 * Description      : Demonstrates creating custom type aliases UINT and ULONG using typedef.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Message and byte sizes of UINT and ULONG variables.
 * Algorithm        : Alias unsigned integer types with typedef and inspect with sizeof().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

typedef unsigned int UINT;
typedef unsigned long int ULONG;

int main()
{
    UINT i = 11;        //unsigned int i = 11;
    ULONG j = 51;       //unsigned long int j = 51;

    printf("Inside typedefDemo\n");     
    printf("%d\n", sizeof(i));
    printf("%d\n", sizeof(j));

    return 0;
}