#include<stdio.h>
void main()
{
    int i,j;
    int a[3][3];

    for(i=0;i<=2;i++)
      {
        for(j=0;j<=2;j++)
           {
                printf("ENTER THE VALUE at a[%d][%d]=",i,j);
                scanf("%d",&a[i][j]);
           }
      }

       for(i=0;i<=2;i++)
         {
             for(j=0;j<=2;j++)
                 {
                    printf("%d",a[i][j]);
                 }
         
         printf("\n");
         }
}     