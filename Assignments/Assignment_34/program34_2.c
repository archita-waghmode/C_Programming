// display summation of digits of number

#include<stdio.h>
#include<stdlib.h>

int Summation(int iNo)
{
    static int iSum = 0;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
        Summation(iNo);
    }

    return iSum;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = Summation(iValue);

    printf("Summation is : %d",iRet);

    return EXIT_SUCCESS;
}