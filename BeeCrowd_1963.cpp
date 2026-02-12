#include<bits/stdc++.h>
using namespace std;

int main()
{
    double a,b;
    scanf("%lf %lf",&a,&b);

    double res = ((b-a)*100.0)/a;

    printf("%.2lf%%\n",res);


    return 0;
}
