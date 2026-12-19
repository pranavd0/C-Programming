/*
 * File Name        : RelationalLogicalTriangleCheck.c
 * Description      : Validates whether three side lengths form a triangle using compound relational (>) and logical (&&) operators.
 * Author           : Pranav Dhawale
 * Input            : Three non-negative integer side lengths
 * Output           : Valid Triangle or Invalid Triangle.
 * Algorithm        : Verify triangle inequality: (a + b > c) && (a + c > b) && (b + c > a).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkTriangle(int a, int b, int c)
{
    return (a + b > c &&
            a + c > b &&
            b + c > a);
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0;
    bool bRet = false;

    printf("Enter first side\n");
    scanf("%d",&iValue1);

    if(iValue1<0)
    {
        printf("Inavlid side\n");
        return EXIT_FAILURE;
    }

    printf("Enter second side\n");
    scanf("%d",&iValue2);

    if(iValue2<0)
    {
        printf("Inavlid side\n");
        return EXIT_FAILURE;
    }

    printf("Enter third side\n");
    scanf("%d",&iValue3);

    if(iValue3<0)
    {
        printf("Inavlid side\n");
        return EXIT_FAILURE;
    }

    bRet = checkTriangle(iValue1,iValue2,iValue3);

    if(bRet)
    {
        printf("Valid Triangle\n");
    }
    else
    {
        printf("Invalid Triangle\n");
    }  

    return EXIT_SUCCESS;
}
