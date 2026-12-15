/*
2. Write a recursive program which display below pattern.
Input : 5
Output : 1 2 3 4 5
*/
#include<stdio.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        Display(iNo - 1);   // Aadhi call
        printf("%d\t", iNo); // Return yetana print
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number : ");
    scanf("%d", &iValue);
    Display(iValue);
    return 0;
}