/*
 * File Name        : ScanfWhitespaceLimitation.c
 * Description      : Demonstrates that scanf("%s", Arr) stops reading at the first whitespace character.
 * Author           : Pranav Dhawale
 * Input            : String input (single or multi-word)
 * Output           : Only the first whitespace-delimited token.
 * Algorithm        : Read input using scanf("%s", Arr) and display the captured token.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter String :\n");
    scanf("%s",Arr);

    printf("Entered String is : %s\n", Arr);
    
    return EXIT_SUCCESS;
}
