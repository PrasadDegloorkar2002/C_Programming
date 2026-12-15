#include<stdio.h>
#include<stdlib.h>
void Struprx(char *str)
{
    while(*str !=0)
    {
        if (*str >='a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        *str++;
    }
}

int main()
{
    char arr  [20] ;
    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    Struprx(arr);
    printf("Modified straing is :%s",arr);

    return EXIT_SUCCESS;

}