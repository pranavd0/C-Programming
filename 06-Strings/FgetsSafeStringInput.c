/*
 * File Name        : FgetsSafeStringInput.c
 * Description      : Demonstrates bounded multi-word line input using fgets(Arr, sizeof(Arr), stdin).
 * Author           : Pranav Dhawale
 * Input            : Line of text from standard input
 * Output           : Entered string (including trailing newline if space permits).
 * Algorithm        : Read at most sizeof(Arr) - 1 characters safely from stdin via fgets().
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
    //scanf("%[^'\n']s",Arr);
    fgets(Arr,sizeof(Arr),stdin);

    printf("Entered String is : %s\n", Arr);
    
    return EXIT_SUCCESS;
}
