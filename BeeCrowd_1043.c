#include<stdio.h>
int main()
{
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);
    if( b+c >a && c+a>b && a+b>c){
        double paremeter = a+b+c;
        printf("Perimetro = %.1lf\n",paremeter);
    }
    else{
        double area = 0.5*c*(a+b);
        printf("Area = %.1lf\n",area);
    }


    return 0;
}
