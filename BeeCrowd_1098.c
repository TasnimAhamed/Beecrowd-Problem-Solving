#include<stdio.h>

int main()
{
    for(float i=0.0;i<=2.1;i=i+0.2){
        for(float j=1.0;j<=3.0;j = j + 1.0){
            if( (i>  0.0 && i < 1.0) || ( i > 1.0 && i<2.0) ){
                printf("I=%.1lf J=%.1lf\n",i,j+i);
            }
            else{
                printf("I=%.0lf J=%.0lf\n",i,j+i);
            }
        }
    }



    return 0;
}
