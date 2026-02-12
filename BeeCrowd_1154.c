#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n,sum=0,cnt=0;
    while(true){
        scanf("%d",&n);
        if(n<0) break;
        sum+=n;
        ++cnt;
    }

    double res = sum/(cnt*1.0);
    printf("%.2lf\n",res);
    return 0;
}
