#include<stdio.h>
void main()
  {
     int cx[10];
     int i;
     printf(" ENTER THE ALL DIGIT : ");
     for(i=0;i<10;i++)
      {
         scanf("%d",&cx[i]);
      }

      for(i=0;i<10;i++)
       {
          if(cx[i]%2!=0)
            {
                printf(" the odd valu is %d\n",cx[i]);
            }
       }
  }  