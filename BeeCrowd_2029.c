#include<stdio.h>
#define PI 3.14
int main()
{

    double V,D;
    while(scanf("%lf %lf",&V,&D) != EOF){
        double radius = D/2.0;
        double height = V/(PI*radius*radius);

        double area = PI * radius * radius;

        printf("ALTURA = %.2lf\n",height);
        printf("AREA = %.2lf\n",area);

    }

    return 0;
}
