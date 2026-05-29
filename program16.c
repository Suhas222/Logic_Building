
// 1.write a program which accept number from user and display its multiplication of factors.
#include <stdio.h>

int MultFact(int iNo)
{
    int iCent = 0;
    int iMult = 1;

    for (iCent = 1; iCent <= iNo / 2; iCent++)
    {
        if ((iNo % iCent) == 0)
        {
            iMult = iMult * iCent;
        }
    }

    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = MultFact(iValue);

    printf("%d\n", iRet);

    return 0;
}