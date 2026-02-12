#include<stdio.h>
#include<math.h>
int main()
{
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);

    double d = b*b - 4*a*c;

    if(d<0 || a ==0){
        printf("Impossivel calcular\n");
    }
    else{
        double x1 = (-1*b + sqrt(d))/(2*a);
        double x2 = (-1*b - sqrt(d))/(2*a);

        printf("R1 = %.5lf\n",x1);
        printf("R2 = %.5lf\n",x2);
    }


    return 0;
}
