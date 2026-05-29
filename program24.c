// 4  write a program which accepts N from user and print all odd numbers up to n

#include <stdio.h>

void OddDisplay(int iNo)
{
    int iCent = 0;

    for (iCent = 1; iCent <= iNo / 2 + 4; iCent++)
    {
        if ((iCent % 2) != 0)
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

    OddDisplay(iValue);

    return 0;
}