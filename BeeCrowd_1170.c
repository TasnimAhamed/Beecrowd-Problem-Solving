#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        double x;
        scanf("%lf",&x);
        int cnt =0;
        while(x>1.00){
            x/=2.0;
            cnt++;
        }
        printf("%d dias\n",cnt);
    }


    return 0;
}
