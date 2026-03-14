#include<stdio.h>
#include<cs50.h>

int add(int a, int b);
int main()
{
     int a = get_int("enter the 2 number for a  :");
    int b = get_int("enter the 2 number for b :");

    printf("%i\n", add(a, b));
    return 0;
}


int add ( int a, int b)
{
    return a+b;
}
