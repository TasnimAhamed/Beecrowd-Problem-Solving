#include<stdio.h>
#include<stdbool.h>
int main()
{
    while(true){
        int t;
        scanf("%d",&t);
        if(t==0) break;
        int a,b;
        int cnt1,cnt2;
        cnt1=cnt2=0;
        while(t--){
            scanf("%d %d",&a,&b);
            if(a>b) cnt1++;
            else if(b>a) cnt2++;
        }
        printf("%d %d\n",cnt1,cnt2);
    }


    return 0;
}
