#include<stdio.h>

int main()
{
    int init_hour,init_min,final_hour,final_min;
    scanf("%d %d %d %d",&init_hour,&init_min,&final_hour,&final_min);

    int hour = final_hour - init_hour;
    int min = final_min - init_min;
    if(hour<=0) hour+=24;
    if(min<0)min+=60,hour--;
    if(hour ==24 && min>0){
        hour -=24;
    }
    if(init_hour == final_hour && init_min == final_min){
        printf("O JOGO DUROU 24 HORA(S) E 0 MINUTO(S)\n");
    }
    else{
        printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n",hour,min);
    }



    return 0;
}
