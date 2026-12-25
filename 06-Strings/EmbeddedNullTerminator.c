/*
 * File Name        : EmbeddedNullTerminator.c
 * Description      : Shows that C string functions stop reading at the first embedded '\0' terminator.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Ganesh (characters after '\0' are ignored by %s) and Size of Array is : 100.
 * Algorithm        : Embed '\0' mid-array and observe printf("%s") output.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[100] = {'G','a','n','e','s','h','\0','P','u','n','e'};

    printf("%s\n",Arr);

    printf("Size of Array is : %d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}
