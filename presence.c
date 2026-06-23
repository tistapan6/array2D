#include<stdio.h>
void main()
  {
     int cx[10];
     int i,j;
     int position=0;
     int num;

     printf(" ENTER THE ALL DIGIT : ");
     for(i=0;i<10;i++)
      {
         scanf("%d",&cx[i]);
      }
      printf(" ENTER THE NUMBER : ");
      scanf("%d",&num);
       for(j=0;j<10;j++)
        {
    
            if(cx[j]==num)
              {
                 printf(" THIS NUMBER PRESENT IN ARRAY AND THE POSITION OF THIS NUMBER IS %d",j+1);
                position=1;
              }  
            //  else
            //    {
            //      printf(" this ia not present\n");
            //    }
        }   

        if(position==0)   
         {
             printf(" the number is not preseny");
         }
         
        

  }