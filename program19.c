// 4.Write a program which accept number from user and return summation of all its non factors
#include <stdio.h>

int SumNonFact(int iNo)
{
    int iCent = 0;
    int iSum = 0;

    for (iCent = 1; iCent < iNo; iCent++)
    {
        if ((iNo % iCent) != 0)
        {
            iSum = iSum + iCent;
        }
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = SumNonFact(iValue);

    printf("%d\n", iRet);

    return 0;
}
