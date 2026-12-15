#include<stdio.h>
#include<stdlib.h>
void Strtogglex(char *str)
{
    while (*str !=0)
    {
        if (*str >= 'A' && *str <= 'Z')
            
        {
            *str = *str +32;
        }
        else if (*str >='a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        *str++;
    }
}

int main ()
{
    char arr [30];

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    Strtogglex(arr);
    printf("Modified string is : %s ",arr);

    return EXIT_SUCCESS;
}