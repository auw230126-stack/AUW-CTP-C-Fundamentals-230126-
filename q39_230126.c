 #include<stdio.h>
#include<cs50.h>
int main(void)
{
    int arr[5];
    int sum = 0;
    float ave ;

    for(int i =0; i<5; i++)
    {
        arr[i]=get_int("enter the numbers %d: ", i+1);

    }
     for(int i =0; i<5; i++)
     {
        sum = sum + arr[i];
     }

     ave = sum/5;

    printf("average value is %0.2f", ave);
     return 0;
    }
