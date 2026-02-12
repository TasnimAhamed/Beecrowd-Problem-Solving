#include<stdio.h>
#include<stdbool.h>
int main()
{
    long long int n;
    scanf("%lld",&n);
    long long int star_trek[n],sheep[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&sheep[i]);
        star_trek[i]=0;
    }

    long long int i=0;
    while(true){
        if(i==0 && sheep[i]%2==0){
            star_trek[i]=1;
            if(sheep[i]>0) --sheep[i];
            break;
        }
        else if(i==n-1 && sheep[i]%2==1){
            star_trek[i]=1;
            if(sheep[i]>0) --sheep[i];
            break;
        }
        else if(sheep[i]%2==0){
            star_trek[i]=1;
            if(sheep[i]>0)--sheep[i];
            --i;
        }
        else if(sheep[i]%2==1){
            star_trek[i]=1;
            --sheep[i];
            ++i;
        }
    }
    long long int sum_trek=0,sum_sheep=0;

    for(int i=0;i<n;i++){
        sum_sheep+=sheep[i];
        sum_trek+=star_trek[i];
    }
    printf("%lld %lld\n",sum_trek,sum_sheep);

    return 0;
}
