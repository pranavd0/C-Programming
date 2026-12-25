/*
 * File Name        : CountVowels.c
 * Description      : Counts all uppercase and lowercase vowels (A, E, I, O, U) in an input string.
 * Author           : Pranav Dhawale
 * Input            : Multi-word string
 * Output           : Total vowel count.
 * Algorithm        : Traverse string via pointer and increment counter for each matching vowel.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

int countVowels(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') || (*str == 'U') ||
           (*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u') 
          )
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

    iRet = countVowels(Arr);

    printf("Frequency of vowels :%d\n", iRet);
    
    return EXIT_SUCCESS;
}
