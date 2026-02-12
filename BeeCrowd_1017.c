#include<stdio.h>

int main()
{
    int hour,velocity;

    scanf("%d %d",&hour,&velocity);

    double fuel = (velocity / 12.0)*hour;

    printf("%.3lf\n",fuel);


    return 0;
}
