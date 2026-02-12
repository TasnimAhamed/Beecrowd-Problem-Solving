#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b,x,y;
    scanf("%d %d %d %d",&a,&b,&x,&y);

    int down = max(min(a+x,min(b,y)),min(a+y,min(b,x)));
    int side = max(min(min(a,x),b+y),min(min(a,y),b+x));

    int r = max(down,side);

    printf("%d\n",r*r);





    return 0;
}
