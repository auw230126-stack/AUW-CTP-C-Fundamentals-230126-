#include<stdio.h>
#include<cs50.h>
int main(void)
{
  int num = get_int("Enter a number\n");
   if (num%2==0 && num!=0)
   {
     printf("The number is even.\n");
   }
 else if (num%2!=0)
 {
    printf("The number is odd.\n");
 }
 else
 {
    printf("The number is 0.\n");
 }


return 0;



}
