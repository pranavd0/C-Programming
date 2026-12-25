/*
 * File Name        : ReverseString.c
 * Description      : Reverses a string in place using the two-pointer swap technique (strrevx).
 * Author           : Pranav Dhawale
 * Input            : Multi-word string
 * Output           : The reversed string.
 * Algorithm        : Place start at index 0 and end at last character, then swap inward while start < end.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    if(*str == '\0')
    {
        return;
    }

    int iLength = 0;
    char *start = NULL;
    char *end = NULL;
    char temp = '\0';

    start = str;
    while(*str != '\0')
    {
        str++;
        iLength++;
    }

    str--;
    end = str;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the String :\n");
    scanf("%[^\n]", Arr);

    strrevx(Arr);

    printf("reverse string is : %s\n", Arr);

    return EXIT_SUCCESS;
}
