#include<stdio.h>
void main()
{
    int i,j,k,l,sum=0;
    int a[2][2];
    int b[2][2];
    int c[2][2];

    for(i=0;i<=1;i++)
      {
        for(j=0;j<=1;j++)
           {
                printf("ENTER THE VALUE at a[%d][%d]=",i,j);
                scanf("%d",&a[i][j]);

                printf("\n");

                 printf("ENTER THE VALUE at b[%d][%d]=",i,j);
                scanf("%d",&b[i][j]);
           }
      }

        for(i=0;i<=1;i++)
           {
                for(j=0;j<=1;j++)
                   {
                       for(k=0;k<=0;k++)
                         {  
                            for(l=0;l<=0;l++)
                             {                    
                        c[k][l]= a[i][j]+b[i][j];
                        printf(" the sum value is %d\n",c[k][l]);
                             }
                          }    
                   printf("\n");

                    }   
           }           
                    

}      