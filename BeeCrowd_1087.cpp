#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,x,y;
    while(scanf("%d",&n) && n){
        scanf("%d %d %d",&m,&x,&y);

        if(n==x && m==y) printf("0\n");
        else if(n==x || m==y || n+m == x+y || abs(n-x) == abs(m-y)) printf("1\n");
        else printf("2\n");
    }

    return 0;
}
