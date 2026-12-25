/*
 * File Name        : TraverseStringWithPointer.c
 * Description      : Passes a string to a function using char * and prints each character until '\0'.
 * Author           : Pranav Dhawale
 * Input            : Multi-word string
 * Output           : Each character printed on its own line.
 * Algorithm        : Advance char *str inside while(*str != '\0') and print *str.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    while(*str != '\0')
    {
        printf("%c\n", *str);
        str++;
    }
}

int main()
{
    char Arr[100];

    printf("Enter The String :\n");
    scanf("%[^\n]", Arr);

    Display(Arr);

    return EXIT_SUCCESS;
}
