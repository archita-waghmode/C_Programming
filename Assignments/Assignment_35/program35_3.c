//write a recursive program which accepts string from user and display small letters

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter a string : \n");
    scanf("%s",Arr);

    iRet = Small(Arr);

    printf("Number of small characters is : %d", iRet);

    return EXIT_SUCCESS;
}