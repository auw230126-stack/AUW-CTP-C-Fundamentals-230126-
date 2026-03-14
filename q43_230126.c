

   #include<stdio.h>
#include<cs50.h>
int main(void)
{
  string name[3];

  for (int i =0; i<3; i++)
    {
        name[i] = get_string("Enter the name  %i: ", i+1);
      }

    for (int i =0; i<3; i++)
    {
      printf("the name is = %s\n", name[i] );
    }

   return 0;
}




