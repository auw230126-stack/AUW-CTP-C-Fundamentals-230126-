#include<stdio.h>
#include<cs50.h>
int main(void)
{

 float X = get_float("Enter a value for X:");
 float Y = get_float("Enter a value for Y:");
 float Z = get_float("Enter a value for Z:");


 if (X>Y && X>Z)
{

 printf("X is larger.\n");
}

 else if (Y>X && Y>Z )
 {

 printf("Y is larger.\n");
 }
 else if (Z>X && Z>Y )
 {

 printf("Z is larger.\n");
 }
else

   {
    printf("It's a tie.\n");
   }

   return 0;
}
