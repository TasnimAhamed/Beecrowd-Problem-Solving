#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b,q,r;
    scanf("%d %d",&a,&b);

    if(a>0){
        q = a/b;
        r = a%b;
    }
    else{
        q = (a/b);
        r = a - (q*b);
        if(r<0 && b>0){
            --q;
            r = a - (q*b);
        }
        else if(r<0 && b<0){
            ++q;
            r = a - (q*b);
        }
    }
    printf("%d %d\n",q,r);



    return 0;
}
