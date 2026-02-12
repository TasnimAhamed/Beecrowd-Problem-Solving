#include<stdio.h>

int main()
{
    int odd=0,even=0,pos=0,neg=0;
    int n;
    for(int i=1;i<=5;i++){
        scanf("%d",&n);
        if((n&1)) ++odd;
        else even++;

        if(n>0) pos++;
        else if(n<0) neg++;
    }
    printf("%d valor(es) par(es)\n",even);
    printf("%d valor(es) impar(es)\n",odd);
    printf("%d valor(es) positivo(s)\n",pos);
    printf("%d valor(es) negativo(s)\n",neg);

    return 0;
}


