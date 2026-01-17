// to check whether the number is armstrong or not
#include <stdio.h>
#include <math.h>
int countDigits(int);
int isArmstrong(int);
int main() {
    int num;
    printf("enter a number \n");
    scanf("%d" , &num);
    int k ;
    k = isArmstrong(num);
    if(k==1)
    printf("armstrong number");
    else
    printf("not an armstrong number");
    return 0;
    
}
int countDigits(int p)
{
    int c;
    c = 0;
    while(p>0)
    {
        c++;
        p = p/10;
    }
    return c;
}
int isArmstrong(int n)
{
    int sum = 0;
    int count , rem ;
    int f = 1;
    int temp = n ;
    count = countDigits(n);
    while(temp>0)
    {
        rem = temp%10;
        sum = sum + pow(rem , count);
        temp = temp/10;
    }
    if( sum == n)
    return 1 ;
    else
    return 0;
}












