#include<stdio.h>

int main()
{
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);

    double area_of_triangle = 0.5*a*c;
    double area_of_cirlce = 3.14159*c*c;
    double area_of_trapezium = (a+b)*0.5*c;
    double area_of_square = b*b;
    double area_of_rectangle = a*b;

    printf("TRIANGULO: %.3lf\n",area_of_triangle);
    printf("CIRCULO: %.3lf\n",area_of_cirlce);
    printf("TRAPEZIO: %.3lf\n",area_of_trapezium);
    printf("QUADRADO: %.3lf\n",area_of_square);
    printf("RETANGULO: %.3lf\n",area_of_rectangle);


    return 0;
}
