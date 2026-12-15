
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    while(iNo != 0)
    {
        printf("%d\t*\t", iNo);
        iNo--;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
