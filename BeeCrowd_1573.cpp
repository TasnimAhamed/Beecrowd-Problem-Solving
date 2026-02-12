#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b,c;

    while(scanf("%d",&a) && a){
        scanf("%d %d",&b,&c);
        int res= (int)cbrt(a*b*c*1.0);

        printf("%d\n",res);
    }



    return 0;
}
