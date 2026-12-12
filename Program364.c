#include<stdio.h>

#include<stdlib.h>

int EvenOddCount(int Arr[], int iLength)
{
    int iCnt =0,iCountEven =0, iCountOdd =0;

    for(iCnt =0 ;iCnt < iLength; iCnt++)
    {
       if((Arr[iCnt] % 2)==0)
    {
       iCountEven++;
    }
    else
    {
        iCountOdd++;
    }
}
    printf("Number Of Even Element :%d, odd Elements :%d\n",iCountEven)
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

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
    EvenOddCount(ptr,iSize);

    printf("Number Even element are : %d\n");

    free(ptr);
    
    return EXIT_SUCCESS;
}