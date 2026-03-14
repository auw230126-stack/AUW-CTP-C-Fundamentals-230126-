
#include<stdio.h>
#include<cs50.h>

int even (int n);
int main()
{

   int n = get_int("Enter a number :");

   if(even(n))
   {
    printf("Even\n");
   }
else
{
    printf("Odd\n");
}
 return 0;

}
// function definition

 int even(int n)
 {
    return n%2 ==0; //return 0 or 1 according to the number is even or odd
 }




