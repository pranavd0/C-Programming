/*
 * File Name        : CharacterClassFrequency.c
 * Description      : Counts uppercase letters, lowercase letters, digits, and special symbols in a single pass.
 * Author           : Pranav Dhawale
 * Input            : Multi-word string
 * Output           : Frequencies of capital letters, small letters, special symbols, and digits.
 * Algorithm        : Classify each character via ASCII range checks during pointer traversal.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

void countFrequency(char *str)
{
    int iCountSmall = 0;
    int iCountCap = 0;
    int iCountDigit = 0;
    int iCountSpecial = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCountSmall++;
        }
        else if((*str >= 'A') && (*str <= 'Z'))
        {
            iCountCap++;
        }
        else if((*str >= '0') && (*str <= '9'))           
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }
        str++;
    }

    printf("Capital Characters : %d\n", iCountCap);
    printf("Small Characters : %d\n", iCountSmall);
    printf("Special Symbols : %d\n", iCountSpecial);
    printf("Digits : %d\n", iCountDigit);
}

int main()
{
    char Arr[100] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^\n]", Arr);

    countFrequency(Arr);
    
    return EXIT_SUCCESS;        
}
