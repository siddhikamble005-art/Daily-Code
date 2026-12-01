/*
input :4
output:4 3 2 1 0
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
 int iCnt = 0;
    for(iCnt=1; iCnt<=4; iCnt++)
    {
      printf("*\t");
    }
    printf("\n\n");

    for(iCnt=1; iCnt<=4; iCnt++)
    {
      printf("*\t");
    }
    printf("\n\n");

    for(iCnt=1; iCnt<=4; iCnt++)
    {
      printf("*\t");
    }
    printf("\n\n");
}
int main()
{
   Pattern();

    return EXIT_SUCCESS;
}