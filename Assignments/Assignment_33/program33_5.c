//write a recursive program which display below pattern
// 6
// a    b   c   d   e   f

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'a';

    if(iNo >= 1)
    {
        printf("%c\t",ch);
        ch++;
        Display(iNo - 1);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}