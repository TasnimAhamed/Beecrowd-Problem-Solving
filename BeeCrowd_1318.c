#include<stdio.h>
#include<stdbool.h>
int main()
{

    int n,m;
    while(true){
        scanf("%d %d",&n,&m);
        if(!n && !m) break;

        int cnt[n+5];
        memset(cnt,0,(n+5)*sizeof(cnt[0]));
        int tmp,res=0;
        for(int i=1;i<=m;i++){
            scanf("%d",&tmp);
            if(!cnt[tmp]) cnt[tmp] = 1;
            else {
                if(cnt[tmp] == 1){
                    res++;
                    cnt[tmp]++;
                }
            }
        }
        printf("%d\n",res);
    }


    return 0;
}
