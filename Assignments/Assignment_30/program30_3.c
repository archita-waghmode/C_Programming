//accept N numbers from user and accept one another number as No and return 
//index of last occurence of that No

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFreq = 0;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--) // reverse loop for last occurence
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }

    return iCnt;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int  *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    p = (int *)malloc(sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d Elements: \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf(" Enter element %d :", iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number present\n");
    }
    else
    {
        printf("last occurence of the number is : %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}