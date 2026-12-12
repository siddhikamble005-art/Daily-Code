#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool SearchElement(int Arr[], int iLength,int iNo)
{
    int iCnt =0,iCount=0;

    for(iCnt =0;iCnt < iLength; iCnt++)
    {
      if(Arr[iCnt] == iNo)
      {
        iCount++;
        break;   // Early Exit
        
      }

    }
    if(iCount == 0)
    {
        return false;
    }
    else
    {
        return true;
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0,iValue =0;
    bool bRet = false;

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

   bRet = SearchElement(ptr,iSize,iValue);
   if(bRet == true)
   {
    printf("Element is Present\n");
   }
   else
   {
    printf("Tere is no such element\n");
   }

    free(ptr);
    
    return EXIT_SUCCESS;
}