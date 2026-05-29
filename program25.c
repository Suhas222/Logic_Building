// 5 write a program which accept N and print first 5 multiples of n

#include <stdio.h>

void MultipleDisplay(int iNo)
{
    int iCent = 0;

    for (iCent = 1; iCent <= 5; iCent++)
    {
        printf("%d\t", iNo * iCent);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    MultipleDisplay(iValue);

    return 0;
}