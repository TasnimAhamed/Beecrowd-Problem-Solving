#include<stdio.h>

int main()
{
    double a,sum=0;
    int cnt=1;

    while(cnt<=2){
        scanf("%lf",&a);
        if(a>=0 && a<=10){
            sum+=a;
            ++cnt;
        }
        else{
            printf("nota invalida\n");
        }
    }
    printf("media = %.2lf\n",sum/2.0);



    return 0;
}
