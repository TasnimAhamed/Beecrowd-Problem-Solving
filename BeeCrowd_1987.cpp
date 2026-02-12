#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    while(scanf("%d",&n) != EOF){
        scanf("%d",&m);
        int sum=0;
        while(m>0){
            sum+=m%10;
            m/=10;
        }

        if(sum%3==0) printf("%d sim\n",sum);
        else printf("%d nao\n",sum);
    }


    return 0;
}
