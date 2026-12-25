/*
 * File Name        : ScansetMultiWordInput.c
 * Description      : Reads a multi-word string including spaces using a negated scanset %[^\n] with scanf().
 * Author           : Pranav Dhawale
 * Input            : Multi-word string terminated by newline
 * Output           : Full entered string including spaces.
 * Algorithm        : Use scanf("%[^\n]", Arr) to read characters until newline.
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
    scanf("%[^\n]",Arr);

    printf("Entered String is : %s\n", Arr);
    
    return EXIT_SUCCESS;
}
