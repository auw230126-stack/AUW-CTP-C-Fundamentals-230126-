 #include<stdio.h>
#include<cs50.h>
int main(void)
{

 int age  = get_int("Enter your age:");
 int citizenship_status  = get_int("Enter 1 if 'yes' or 0 if 'no' :");


 if(age>=18)
 {

   if(citizenship_status==1)

   {
       printf("Eligible to vote.\n");
   }


   else
 {
    printf("Not eligible(Not citizen)\n");
 }
}

 else
 {
 printf("Not eligible(Under age).\n");
 }

return 0;
}
