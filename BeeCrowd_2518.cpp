#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    while(scanf("%d",&n) != EOF){

        int a,b,c;
        scanf("%d %d %d",&a,&b,&c);

        double res = n*1.0*(sqrt(a*a+b*b)*c)/(100.0*100.0);

        printf("%.4lf\n",res);
    }



    return 0;
}
