#include<stdio.h>

#include<stdlib.h>

int CountFrequency(int Arr[], int iLength,int iNo)
{
    int iCnt =0,iCount=0;

    for(iCnt =0 ;iCnt < iLength; iCnt++)
    {
      if(Arr[iCnt] == iNo)
      {
        iCount++;
      }
    }
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0,iRet =0,iValue =0;

    printf("Enter number of element:\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr) 
    {
        printf("Error : Unable to alocate memory\n");
        return EXIT_FAILURE;
    }
    printf("Enter the element :\n");
    for(iCnt =0; iCnt < iSize;iCnt ++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    printf("Enter the the number that you want to search\n");
    scanf("%d",&iValue);

    iRet = CountFrequency(ptr,iSize,iValue);

    printf("Frequency is : %d\n",iRet);

    free(ptr);
    
    return EXIT_SUCCESS;
}