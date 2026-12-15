
#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;

    if(iNo != 0)
    {
        if((iNo % 10) > iMax)
        {
            iMax = iNo % 10;
        }

        Max(iNo / 10);
    }

    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}
