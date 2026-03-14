#include<stdio.h>
#include<cs50.h>
int main(void)
{

 float X = get_float("Enter a value for X:");
 float Y = get_float("Enter a value for Y:");

 if (X>Y)
{

 printf("X is larger.\n");
}

 else if (Y>X )
 {

 printf("Y is larger.\n");
 }
else
   {
    printf("X is equal to Y\n");
   }

   return 0;
}
