#include<stdio.h>
#include<stdbool.h>
int sheep[1000005];
int visit[1000005];
int main()
{
    int n;
    scanf("%d",&n);
    long long int sum=0;
    for(int i=0;i<n;i++){
        scanf("%lld",&sheep[i]);
        sum+=sheep[i];
        visit[i]=0;
    }
    long long int i=0,cnt=0,ans=0;
    while(i>=0 && i<n){
        //if(i<0 || i>=n) break;
        if(!visit[i]) ++cnt;
        visit[i]=1;
        if(sheep[i]&1){
            ++ans, --sheep[i],++i;
        }
        else {
            if(sheep[i]) ++ans, --sheep[i];
            --i;
        }
        //printf("I - %lld ANS - %lld - Sheep - %lld\n",i,ans,sheep[i]);
    }

    printf("%lld %lld\n",cnt,sum-ans);


    return 0;
}
