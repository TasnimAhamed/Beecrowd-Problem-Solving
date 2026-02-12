#include<stdio.h>

int main()
{
    int v[20];
    for(int i=0;i<20;i++){
        scanf("%d",&v[i]);
    }
    int tmp;
    for(int i=0;i<10;i++){
        tmp=v[i];
        v[i]=v[20-i-1];
        v[20-i-1]=tmp;
    }
    for(int i=0;i<20;i++){
        printf("N[%d] = %d\n",i,v[i]);
    }


    return 0;
}
