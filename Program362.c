#include<stdio.h>
#include<stdlib.h>

int EvenCount(int Arr[],int iLength)
{
    int iCnt = 0, iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCount++;
        }
    }
    return iCount;
}
int main()
{
    int *ptr = NULL;
    int iCnt = 0,iSize =0,iRet = 0;

    printf("Enter the number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) * iSize);

    printf("Enter Elements :\n");
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
}