// calculating x to the power y using recursion
#include <stdio.h>
int power(int , int);
int main() {
    int x , y;
    printf("enter the base \n");
    scanf("%d" , &x);
    printf("enter the exponent \n");
    scanf("%d" , &y);
    int result = power(x , y);
printf("result is = %d" , result);
    return 0;
}
int power(int a , int b)
{
    if(b==0)
    return 1;
    else
    return ( a * power(a , b-1));
}