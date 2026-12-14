#include <stdio.h>
int main()
{
    int n=1234;
    int temp=n;
    int sum,rev=0,digit;
    while(temp>0)
    {
        digit=temp%10;
        sum=sum+digit;
        rev=rev*10+digit;
        temp=temp/10;
    }
    printf("%d %d",sum,rev);
    return 0;
}