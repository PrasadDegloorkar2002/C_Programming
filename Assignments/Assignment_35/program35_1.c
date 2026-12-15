
#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    fgets(arr, sizeof(arr), stdin);

    iRet = WhiteSpace(arr);

    printf("White spaces are : %d\n", iRet);

    return EXIT_SUCCESS;
}
