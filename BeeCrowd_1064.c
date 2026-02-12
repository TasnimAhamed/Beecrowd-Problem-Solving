#include<stdio.h>

int main()
{
    int cnt=0;
    double n,sum,avg;
    for(int i=1;i<=6;i++){
        scanf("%lf",&n);
        if(n>0) ++cnt,sum+=n;
    }
    printf("%d valores positivos\n",cnt);
    printf("%.1lf\n",sum/cnt);

    return 0;
}
