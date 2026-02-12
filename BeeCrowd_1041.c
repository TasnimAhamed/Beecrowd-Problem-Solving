#include<stdio.h>

int main()
{

    double x1,y1;
    scanf("%lf %lf",&x1,&y1);

    if(x1 ==0 && y1 ==0){
        printf("Origem\n");
    }else if(x1 == 0){
        printf("Eixo Y\n");
    }
    else if(y1 == 0){
        printf("Eixo X\n");
    }
    else if(x1>0 && y1>0){
        printf("Q1\n");
    }
    else if(x1>0 && y1<0){
        printf("Q4\n");
    }
    else if(x1<0 && y1>0){
        printf("Q2\n");
    }else{
        printf("Q3\n");
    }


    return 0;
}
