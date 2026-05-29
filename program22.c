// 2  write a program which accept number from user and print numbers till that number

#include <stdio.h>

void Display(int iNo)
{
    int iCent = 0;

    for (iCent = 1; iCent <= iNo; iCent++)
    {
        printf("%d\t", iCent);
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