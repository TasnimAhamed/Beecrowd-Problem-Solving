#include<stdio.h>

int main()
{

    int t;
    scanf("%d",&t);

    while(t--){
        double a,b,c;
        scanf("%lf %lf %lf",&a,&b,&c);
        double avg = (a*2+b*3+c*5)/10.0;

        printf("%.1lf\n",avg);
    }

    return 0;
}
