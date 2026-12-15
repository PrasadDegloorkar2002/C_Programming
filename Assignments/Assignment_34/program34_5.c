
#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    if(iNo > 0)
    {
        return (iNo % 10) * Mult(iNo / 10);
    }
    else
    {
        return 1;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("Product of digits : %d\n", iRet);

    return EXIT_SUCCESS;
}
