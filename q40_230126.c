 #include<stdio.h>
#include<cs50.h>
int main(void)
{

    int arr[5];
   for(int i=0; i<5; i++)
   {
    arr[i]= get_int("Enter a number %d:", i+1);

   }
    int largest = arr[0];  // assuming frist element is the largest
    // compareing remaining elements

   for(int i = 1; i<5; i++)
   {
    if(arr[i]> largest)
    {
       largest = arr[i];
      }

   }
    
   // print the largets value

   printf("Largest value = %d", largest);

   return 0;
}

