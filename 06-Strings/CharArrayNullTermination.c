/*
 * File Name        : CharArrayNullTermination.c
 * Description      : Demonstrates manual character-array initialization with an explicit '\0' null terminator.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Ganesh and Size of Array is : 7.
 * Algorithm        : Initialize char Arr[] with characters ending in '\0' and print string and sizeof.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[] = {'G','a','n','e','s','h','\0'};

    printf("%s\n",Arr);

    printf("Size of Array is : %d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}
