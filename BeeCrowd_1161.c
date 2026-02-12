#include<stdio.h>

long long int fact(int n){
    if(n==1 || n==0) return 1;
    long long int res=1;
    for(int i=2;i<=n;i++) res*=i;
    return res;
}

int main()
{
    int a,b;
    while(scanf("%d %d",&a,&b) !=EOF){
        //printf("%d %d\n",a,b);
        long long int fact1,fact2,sum;
        fact1 = fact(a);
        //printf("%lld\n",fact1);
        fact2 = fact(b);

        sum = fact1 + fact2;

        printf("%lld\n",sum);
    }


    return 0;
}
