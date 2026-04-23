 #include<stdio.h>
 void main()
 {
     int temperature;
     printf("enter the temperature:\n");
     scanf("%d",&temperature);
     int summer;
     printf("enter 1 for summer and 0 for not summer");
     scanf("%d",&summer);
     if(summer==1)
     {
     if(temperature>=60&&temperature<=100)
     {
         printf("true");
     }
     else
     {
         printf("false");
     }
     }
     if(summer==0)
     {
         if(temperature>=60&&temperature<=90)
         {
             printf("true");
         }
         else
         {
             printf("false");
         }
     }
 }
         