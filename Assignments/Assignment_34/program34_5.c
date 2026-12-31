// write a recursive program - accept number from user and print the prduct of its digits

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    static int iMult = 1;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;

        Mult(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter a number : \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("Product is : %d", iRet);

    return EXIT_SUCCESS;
}