#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRows, int iColumn)
{
 int i = 0, j = 0;
 if(iRows != iColumn)
 {
  printf("Invalid Input\n");
  return;
 }

for(i=1; i<=iRows; i++)
  {
   
      for(j=1; j<=iColumn; j++)
    {
      if(i==j)
      {
        printf("$\t");
      }
      else
      {
        printf("*\t");
      }
    }
      printf("\n\n");
  }
}
int main()
{
  char Arr[] ={'G','A'};
printf("%s",Arr);
printf("size of Array is:%d\n",sizeof(Arr));
    return EXIT_SUCCESS;
}