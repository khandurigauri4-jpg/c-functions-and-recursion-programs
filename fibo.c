// printing fibonacci series upto n terms using recursion
#include <stdio.h>
int fibo(int);
int main() {
int n ;
printf("enter the value of n \n");
scanf("%d" , &n);
printf("fibonacci series upto n terms \n");
for( int i=0; i<=n; i++)
{
    printf("%d" , fibo(i));
}

    return 0;
}
int fibo(int num)
{
    if(num==0)
    return 0;
    if(num==1)
    return 1 ;
    else
    {
        return ( fibo(num-1) + fibo(num-2));
    }
}