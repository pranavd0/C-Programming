/*
 * File Name        : CountWhiteSpaces.c
 * Description      : Counts the number of space (' ') characters in an input string.
 * Author           : Pranav Dhawale
 * Input            : Multi-word string
 * Output           : Frequency of space characters.
 * Algorithm        : Traverse string until '\0' and count occurrences of ' '.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

int countSpace(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^\n]", Arr);

    iRet = countSpace(Arr);

    printf("Frequency of White Spaces :%d\n", iRet);
    
    return EXIT_SUCCESS;
}
