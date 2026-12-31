// write recursive program whic accepts number and return it in reverse order

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = iDigit + (10 * iRev);
        iNo = iNo / 10;
        Reverse(iNo);
    }

    return iRev;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter a number\n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse digit is : %d", iRet);

    return EXIT_SUCCESS;
}