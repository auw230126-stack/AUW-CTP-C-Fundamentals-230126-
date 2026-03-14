
 #include<stdio.h>
#include<cs50.h>
int main(void)
{
   int arr[5];
   for(int i =0; i<5; i++)
   {
    arr[i]= get_int("Enter the element %d :", i+1); //for 5 time asking for entering value
   }
   for(int i =0; i<5; i++)
   {
    printf("%d",arr[i]);
   }
   printf("\n");

    return 0;
}
