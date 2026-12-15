/*
3. Write a recursive program which display below pattern.
Output : 5 4 3 2 1
*/
#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t", 6 - iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();
    return 0;
}