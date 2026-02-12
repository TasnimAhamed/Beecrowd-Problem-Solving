#include<stdio.h>
#include<string.h>
int main()
{

    int n,m;
    scanf("%d %d",&n,&m);

    int res=0,goal;

    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<m;j++){
            scanf("%d",&goal);
            if(goal) cnt++;
        }
        if(cnt==m) res++;
    }
    printf("%d\n",res);


    return 0;
}
