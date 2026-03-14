 #include<stdio.h>
#include<cs50.h>
int main(void)
{

 float num = get_float("Enter a Number:");

 if (num>=80)
{

 printf("Your grade is A.\n");
}

 else if (num>= 70 )
 {

 printf("Your grade is B.\n");
 }
  else if (num>=60 )
 {

 printf("Your grade is C.\n");
 }
 else if (num>=50 )
 {

 printf("Your grade is D.\n");
 }
 else if (num<50)
 {

 printf("Your grade is F.\n");
 }


 else
 {
    printf("Invalid Mark.\n");
 }


return 0;
}
