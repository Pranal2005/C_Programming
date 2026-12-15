/*
1. Write a recursive program which accept string from user
   and count white spaces.
Input : HE llo WOr lD
Output : 3
*/
#include<stdio.h>

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        WhiteSpace(str + 1);
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[30];

    printf("Enter string : ");
    scanf("%[^'\n']s", arr);

    iRet = WhiteSpace(arr);
    printf("%d", iRet);
    return 0;
}