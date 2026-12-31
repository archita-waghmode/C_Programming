// write a recursive program to display below pattern
//  a   b   c   d   e   f

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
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