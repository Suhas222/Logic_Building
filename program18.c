// 3.write a program which accept number from user and display all its non factors.

#include <stdio.h>

void NonFact(int iNo)
{
    int iCent = 0;

    for (iCent = 1; iCent < iNo; iCent++)
    {
        if ((iNo % iCent) != 0)
        {
            printf("%d\t", iCent);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    NonFact(iValue);

    return 0;
}