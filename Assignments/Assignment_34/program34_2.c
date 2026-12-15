
#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;

    while(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;
        return Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("Summation is : %d\n", iRet);

    return EXIT_SUCCESS;
}
