 #include<stdio.h>
#include<cs50.h>
int main(void)
{

 int year = get_int("Enter a year:");

 if((year%100!=0 && year%4==0) || year%400==0)
 {
    printf("Leap year");
 }

 else
 {
    printf("Not a leap year");
 }


return 0;
}
