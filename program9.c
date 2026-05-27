
// 4. Accept two number from user and display first number in second number of times.

#include <stdio.h>

void Display(int iNo, int iFrequency)
{
    int iCnt = 0;

    for (iCnt = 1; iCnt <= iFrequency; iCnt++)
    {
        printf("%d", iNo);
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter the 1st Number :");
    scanf("%d", &iValue1);
    printf("Enter the 2nd Number :");
    scanf("%d", &iValue2);

    Display(iValue1, iValue2);

    return 0;
}