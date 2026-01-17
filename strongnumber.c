// to check whether the number is a strong number or not
#include <stdio.h>
int fact(int);
int isStrong(int);
int main() {
    int num;
    printf("enter a number \n");
    scanf("%d" , &num);
    int k;
    k = isStrong(num);
    if( k == 1)
    printf("strong number");
    else
    printf("not a strong number");
    return 0;
}
int fact(int p)
{
    int f = 1;
    int i ;
    for( i=1 ; i<=p; i++)
    {
        f = f * i;
    }
    return f;
    }
    int isStrong( int n)
    {
        int rem;
        int sum = 0;
        int temp = n;
        while(temp>0)
        {
            rem = temp%10;
            sum = sum + fact(rem);
            temp = temp/10;
        }
        if(sum == n)
        return 1;
        else
        return 0;
    }
    
    
    