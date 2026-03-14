
#include<stdio.h>
#include<cs50.h>
int main(void)
{
  int num = get_int("Enter a number\n");
   if (num>=1 && num<=100)
   {
     printf("The number is within the range of 1 and 100.\n");
   }

 else
 {
    printf("The number is not witnin the range of 1 and 100.\n");
 }


return 0;



}
