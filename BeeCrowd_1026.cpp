#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long int x,y;

    while(scanf("%lld",&x) != EOF){
        scanf("%lld",&y);
        long long int res = 0,cnt=1;
        while(x && y){
            int tmp = x%2 + y%2;
            if(tmp==1){
                res += cnt;
                cnt*=2;
            }
            else{
                cnt*=2;
            }
            x/=2;y/=2;
        }

        while(x){
            if(x%2) res +=cnt;
            cnt*=2;
            x/=2;
        }
        while(y){
            if(y%2) res+=cnt;
            cnt*=2;
            y/=2;
        }

        printf("%lld\n",res);
    }


    return 0;
}
