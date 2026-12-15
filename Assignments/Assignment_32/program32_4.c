#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'A';
    
    if (ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}