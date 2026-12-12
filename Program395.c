#include<stdio.h>
#include<stdlib.h>

bool CheckPal(int Arr[], int iLength)
{
    int iTemp =0;

    int iStart =0, iEnd =0;
     bool bFlag =true;
 ;
    iStart = Arr;
    iEnd =&(Arr[iLength - 1]);
   
    while(iStart < iEnd)
    {
       if(iStart == iEnd)
       {
         true;
       }
       else
       {
        break;
       }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Reverse(ptr,iSize);
    
    printf("Array after updation :\n");
    for(iCnt =0;iCnt <iSize;iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }
    free(ptr);

    return EXIT_SUCCESS;
}
