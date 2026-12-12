#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[],int iLength)
{
    int iSum =0,iCnt =0;

    for(iCnt =0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}
int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0, iRet =0;

    printf("Enter number of elements you want: \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(sizeof(int) * iSize);

    printf("Enter the Element :\n");
    for(iCnt =0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
     iRet = Summation(ptr,iSize);
    printf("Sum of the array elements : %d",iRet);

     free(ptr);
     return EXIT_SUCCESS;
}