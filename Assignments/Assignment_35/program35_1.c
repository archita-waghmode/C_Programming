// write a recursive program to count white spaces

#include<stdio.h>
#include<stdlib.h>

int  Whitespaces(char *str)
{
   static int iCount = 0;
    if (*str!= '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        Whitespaces(str);
    }
    return iCount;
    
     
}

int main()
{
    int iRet = 0;
    char arr[20];
    printf("Enter a string:\n");
    scanf("%[^\n]s",arr);

   iRet =  Whitespaces(arr);
   printf("no of whitespaces in string:%d\n",iRet);

    return EXIT_SUCCESS;
}