#include<stdio.h>
void main()
{
    int i,j,sum=0;
    int a[2][2];

    for(i=0;i<=1;i++)
      {
        for(j=0;j<=1;j++)
           {
                printf("ENTER THE VALUE at a[%d][%d]=",i,j);
                scanf("%d",&a[i][j]);
           }
      }

        for(i=0;i<=1;i++)
           {
                for(j=0;j<=1;j++)
                   {
                    printf("[%d]",a[i][j]);
                        sum=sum+a[i][j];
                   }    
                   printf("\n");

           }      
                    printf(" the sum value is %d",sum);
                 
           
    

}      