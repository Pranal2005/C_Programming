/*
5. Write a recursive program which accept number from user
   and return its product of digits.
Input : 523
Output : 30
*/
#include<stdio.h>

int Mult(int iNo)
{
    static int iProd = 1;
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit != 0)
        {
            iProd = iProd * iDigit;
        }
        Mult(iNo / 10);
    }
    return iProd;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number : ");
    scanf("%d", &iValue);
    iRet = Mult(iValue);
    printf("%d", iRet);
    return 0;
}