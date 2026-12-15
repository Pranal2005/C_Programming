/*
1. Write a recursive program which display below pattern.
Output : * * * * *
Draw stack layout separately.
*/
#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();      // Recursive call
    }
}

int main()
{
    Display();
    return 0;
}
