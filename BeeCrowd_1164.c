#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long int x;
        scanf("%lld",&x);
        long long int sum=0;

        for(long long int i=1;i<=x/2;i++){
            if(x%i==0) sum+=i;
        }
        if(sum==x) printf("%lld eh perfeito\n",x);
        else printf("%lld nao eh perfeito\n",x);
    }


    return 0;
}
