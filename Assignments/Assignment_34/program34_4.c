// write a recursive program - accept number from user and print its factorial

#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo != 1)
    {
        iFact = iFact * iNo;
        iNo--;
        Fact(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter a number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial is : %d", iRet);

    return EXIT_SUCCESS;
}