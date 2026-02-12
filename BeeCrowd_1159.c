#include<stdio.h>

int main()
{

    int n;

    while(scanf("%d",&n) && n){
        if(n&1) ++n;
        int t=5,sum=0;

        while(t--){
            sum+=n;
            n+=2;
        }

        printf("%d\n",sum);

    }


    return 0;
}
