#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    while(scanf("%d",&n) && n){
        int x,cnt=0;
        while(true){
            int paisi=false;
            for(int i=1;i<=n;i++){
                scanf("%d",&x);
                if(x!=i) paisi=true;
            }
            cnt++;
            if(!paisi) break;
        }
        printf("%d\n",cnt);
    }



    return 0;
}
