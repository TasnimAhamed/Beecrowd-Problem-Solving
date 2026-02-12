#include<bits/stdc++.h>
using namespace std;


int main()
{
    int n,m;

    while(scanf("%d %d",&n,&m) != EOF){
        int arr[n+5],tmp;
        memset(arr,0,sizeof(arr));

        for(int i=1;i<=m;i++){
            scanf("%d",&tmp);
            arr[tmp]=1;
        }
        int paisi=false;
        for(int i=1;i<=n;i++){
            if(!arr[i]) printf("%d ",i),paisi=true;
        }
        if(!paisi) printf("*");
        printf("\n");

    }



    return 0;
}
