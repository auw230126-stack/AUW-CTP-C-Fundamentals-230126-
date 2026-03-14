#include<stdio.h>
#include<cs50.h>
int max (int a, int b);
 int main ()
 {
    int a = get_int("Enter a number for a : ");
    int b = get_int("Enter a number for b : ");

    if(max(a,b)) // call the max funtion and its two argument/ parameter
    {
        printf("a is max among a and b\n");
    }
  else
  {
    printf("a is max among a and b\n");
  }
  return 0;

 }

 int max(int a, int b)
 {
    return (a>b); //id a>b than it is true and it will return 1  else it will return 0
 }







