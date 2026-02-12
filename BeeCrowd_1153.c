#include<stdio.h>
long long int fact(n){
    long long int res=1;
    for(int i=2;i<=n;i++){
        res*=i;
    }
    return res;
}
int main()
{
    int n;
    scanf("%d",&n);

    printf("%lld\n",fact(n));

    return 0;
}
