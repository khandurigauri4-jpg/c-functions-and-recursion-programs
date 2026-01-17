// calculating sum of digits and reverse of a number using recursion
#include <stdio.h>
int sumofdigits(int);
int reverse(int , int);
int main() {
    int num ;
    printf("enter a number \n");
    scanf("%d" , &num);
    int sum , rev;
    sum = sumofdigits(num);
    rev = reverse(num , 0);
    printf("sum of digits of the number = %d \n" , sum);
    printf("reverse of the number = %d" , rev);

    return 0;
}
int sumofdigits(int a)
{
    if(a==0)
    return 0;
    else
    return ( a%10 + sumofdigits(a/10));
}
int reverse(int b , int r)
{
    if(b==0)
    return r;
    else
    {
        r = r*10 + b%10;
        return ( reverse( b/10 , r));
    }
}










