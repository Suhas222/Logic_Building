// 5 write a program which accept number from user and return difference between summation of all its factors and non factors

#include <stdio.h>

int FactDiff(int iNo)
{
    int iCent = 0;
    int iFactSum = 0;
    int iNonFactSum = 0;

    for (iCent = 1; iCent < iNo; iCent++)
    {
        if ((iNo % iCent) == 0)
        {
            iFactSum = iFactSum + iCent;
        }
        else
        {
            iNonFactSum = iNonFactSum + iCent;
        }
    }

    return (iFactSum - iNonFactSum);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = FactDiff(iValue);

    printf("%d\n", iRet);

    return 0;
}