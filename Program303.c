#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Arr[4] = {0};
    int iCnt = 0;

    printf("Enter the Element of Array:\n");

    scanf("%d",&Arr[0]);
    scanf("%d",&Arr[1]);
    scanf("%d",&Arr[2]);
    scanf("%d",&Arr[3]);

    printf("ELemnts of Array is :\n");

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }

    return EXIT_SUCCESS;
}