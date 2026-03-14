#include<stdio.h>
#include<cs50.h>

int main(void)
{
  int num = get_int("Enter a number.\n");

  if (num>0)
  {
    printf("The number is positive.\n");
  }
  else if (num<0)
  {
    printf("The number is negative.\n");
  }
else
{
   printf("The numver is 0.\n");
}

return 0;
}
