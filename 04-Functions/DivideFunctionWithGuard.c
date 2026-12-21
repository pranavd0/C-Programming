/*
 * File Name        : DivideFunctionWithGuard.c
 * Description      : Demonstrates a value-returning Divide() function with a division-by-zero guard.
 * Author           : Pranav Dhawale
 * Input            : None (hardcoded 15 and 5)
 * Output           : Division is: 3
 * Algorithm        : Return -1 if divisor is 0; otherwise return integer quotient iNo1 / iNo2.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>
#include<stdlib.h>

int Divide(int iNo1,int iNo2)
{
    int iAns = 0;

    if(iNo2 == 0)
    {
        return -1;
    }

    iAns = iNo1/iNo2;

    return iAns;
}

int main()
{
    int iValue1 = 15, iValue2 = 5;
    int iRet = 0;

    iRet = Divide(iValue1, iValue2);

    printf("Division is: %d\n",iRet);

    return EXIT_SUCCESS;
}
