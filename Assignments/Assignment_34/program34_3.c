// accept string and display number of characters

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string\n");
    scanf("%s",Arr);

    iRet = Strlen(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}