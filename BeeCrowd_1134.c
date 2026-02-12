#include<stdio.h>
#include<stdbool.h>
int main()
{
    int alcohol,gas,die;
    int n;
    alcohol=gas=die=0;
    while(true){
        scanf("%d",&n);
        if(n==1) alcohol++;
        else if(n==2) gas++;
        else if(n==3) die++;
        else if(n==4) break;
    }

    printf("MUITO OBRIGADO\n");
    printf("Alcool: %d\n",alcohol);
    printf("Gasolina: %d\n",gas);
    printf("Diesel: %d\n",die);

    return 0;
}
