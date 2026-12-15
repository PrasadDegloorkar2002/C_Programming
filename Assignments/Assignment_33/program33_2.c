#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    Display(iValue);
    return EXIT_SUCCESS;
}