// 1 write a program which accept number from user and print that number of $ & * on screen

#include <stdio.h>

void Pattern(int iNo)
{
    int iCent = 0;

    for (iCent = 1; iCent <= iNo; iCent++)
    {
        printf("$*");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}