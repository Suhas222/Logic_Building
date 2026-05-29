// 2. write a program which accept number from user and display its factors in decreasing order.

#include <stdio.h>

void FactRev(int iNo)
{
    int iCent = 0;

    for (iCent = iNo / 2; iCent >= 1; iCent--)
    {
        if ((iNo % iCent) == 0)
        {
            printf("%d", iCent);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("enter number : ");
    scanf("%d", &iValue);

    FactRev(iValue);

    return 0;
}