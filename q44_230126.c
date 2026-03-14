 #include<stdio.h>
#include<cs50.h>
int main(void)
{
  int arr[5] = {2, 3, 4, 1, 9};

  int count = 0;

  for(int i = 0; i<5; i++)
  {
   if( arr[i]> 0)
   {
     count++;
   }

  }
   printf("positive number count is = %d\n", count);
  return 0;
}
