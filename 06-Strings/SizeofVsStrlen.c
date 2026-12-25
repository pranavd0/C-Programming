/*
 * File Name        : SizeofVsStrlen.c
 * Description      : Compares total array capacity via sizeof() against active string length via strlen().
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Ganesh Pune, Size of Array is : 20, Length of string is : 11.
 * Algorithm        : Evaluate sizeof(Arr) vs strlen(Arr) on a 20-byte buffer holding 11 characters.
 * Time Complexity  : O(N)
 * Space Complexity : O(1)
 * Dependencies     : <string.h>
 */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[20] = "Ganesh Pune";

    printf("%s\n",Arr);

    printf("Size of Array is : %d\n",sizeof(Arr));

    printf("Length of string is : %d\n",strlen(Arr));

    return EXIT_SUCCESS;
}
