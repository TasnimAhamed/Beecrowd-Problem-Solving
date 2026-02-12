#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,sum=0,n;
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        sum+=(n/3);
    }

    printf("%d\n",sum*3);


    return 0;
}
