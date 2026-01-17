// to check whether a number is a magic number or not
#include <stdio.h>
int sumofdigits(int);
int reverse(int);
int main() {
int num;
int k;
printf("enter a number \n");
scanf("%d" , &num);
int sum = sumofdigits(num);
int rev = reverse(sum);
int p = sum * rev;
if( p  == num)
printf("magic number");
else
printf("not a magic number");

    return 0;
}
int sumofdigits(int a)
{
    int s = 0;
    int rem ;
    while(a>0)
    {
        rem = rem%10;
        s = s + rem;
        a = a/10;
    }
    return s;
}
int reverse(int b)
{
    int rev = 0;
    int rem ;
    while(b>0)
    {
        rem = b%10;
        rev = (rev * 10) + rem;
        b = b/10;
    }
    return rev;
}
















