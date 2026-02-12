#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int sum=0,n,m;
        scanf("%d %d",&n,&m);
        if(!(n&1)) ++n;

        while(m--){
            sum+=n;
            n+=2;
        }

        printf("%d\n",sum);
    }


    return 0;
}
