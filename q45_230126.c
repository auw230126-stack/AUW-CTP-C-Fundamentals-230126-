 #include<stdio.h>
#include<cs50.h>
int main(void)
{
  int arr[5];
  for(int i =0; i<5; i++)
  {
    arr[i] = get_int("Enter 5 number %d :", i+1);
  }


  for(int i=4; i>=0; i--)
  {
    printf("%i\n", arr[i]);
  }
  return 0;
}

