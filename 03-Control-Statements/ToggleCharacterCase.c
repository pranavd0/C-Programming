/*
 * File Name        : ToggleCharacterCase.c
 * Description      : Toggles an alphabetic character between uppercase and lowercase using if / else-if / else and ASCII offsets.
 * Author           : Pranav Dhawale
 * Input            : Single character
 * Output           : Case-toggled character or prompt for invalid non-alphabetic input.
 * Algorithm        : Check 'A'-'Z' and 'a'-'z' ranges and shift by ASCII offset ('a' - 'A').
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>


void changeCase(char cVal)
{
    //uppercase->lowercase
    if(cVal >= 'A' && cVal <= 'Z')
    {
        cVal += ('a' - 'A');
        printf("%c\n",cVal);
    }
    //lowercase->uppercase
    else if(cVal >= 'a' && cVal <= 'z')
    {
        cVal += ('A' - 'a');
        printf("%c\n",cVal);
    }
    else 
    {
        printf("Please Enter a Single Character");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the Charater\n");
    scanf("%c",&cValue);

    changeCase(cValue);

    return EXIT_SUCCESS;
}

