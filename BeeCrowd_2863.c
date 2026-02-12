#include<stdio.h>

int main()
{

    int t;
    while(scanf("%d",&t) != EOF){
        double battery_life,fastest_attempt=1000000.00;
        while(t--){
            scanf("%lf",&battery_life);
            if(battery_life<fastest_attempt) fastest_attempt=battery_life;
        }
        printf("%.2lf\n",fastest_attempt);
    }


    return 0;
}
