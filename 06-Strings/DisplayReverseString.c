/*
 * File Name        : DisplayReverseString.c
 * Description      : Displays a string in reverse without modifying the original buffer using pointer traversal.
 * Author           : Pranav Dhawale
 * Input            : Multi-word string
 * Output           : Characters of the string printed in reverse order.
 * Algorithm        : Advance pointer to '\0' to measure length, then step backward printing each character.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void revDisplay(char *str)
{
    if(*str == '\0')
    {
        printf("\n");
        return;
    }

    int iCnt = 0;
    int iLength = 0;

    //iLength = strlen(str);
    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;
    
    while(iLength != 0)
    {
        printf("%c", *str);
        str--;
        iLength--;
    }

    printf("\n");
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the String :\n");
    scanf("%[^\n]", Arr);

    revDisplay(Arr);

    return EXIT_SUCCESS;
}
