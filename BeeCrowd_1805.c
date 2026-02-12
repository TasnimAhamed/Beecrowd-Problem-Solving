#include<stdio.h>

int main()
{
    long long int a,b;
    scanf("%lld %lld",&a,&b);
    --a;
    long long int res = (b*(b+1))/2 - (a*(a+1))/2;

    printf("%lld\n",res);


    return 0;
}
