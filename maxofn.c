#include<stdio.h>
void main()
{
    int cx[10];
    int i,max;

     printf(" ENTER THE NUMBER : ");

      for(i=0;i<10;i++)
       {
          scanf("%d",&cx[i]);
       }
      max=cx[0];

       for(i=0;i<10;i++)
          {
               if(cx[i]>max)
                   {
                          max=cx[i] ;
                   } 
          }

          printf("THE MAXIMUM VALUE IS %d",cx[i]);

}
// #include<stdio.h>
// void main()
//  {
//    int cx[5];
//    int cy[5];
//    int i,j;
//    printf("enter the array : ");
//      for(i=0;i<5;i++)
//       {
//           scanf("%d",&cx[i]);
//           cy[i]=cx[i];
//       }
      
//        for(j=0;j<5;j++)
//          {
//              printf("%d\n",cy[j]);
//          }


//  }
