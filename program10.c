
// 5. Accept number from user and check whether Number is Even or Odd

#include <stdio.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkEven(int iNo)
{
    if ((iNo % 2) == 0)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}
int main()
{

    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter the Number :");
    scanf("%d", &iValue);

    bRet = ChkEven(iValue);

    if (bRet == TRUE)
    {
        printf("It is Even Number");
    }
    else
    {
        printf("It is Odd Number");
    }
    return 0;
}
