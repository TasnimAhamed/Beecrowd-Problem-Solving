#include<stdio.h>

int main()
{
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);

    double avg = (a*2 + b*3 + c*5)/10.0;

    printf("MEDIA = %.1f\n",avg);


    return 0;
}

