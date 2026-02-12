#include<stdio.h>
#include<limits.h>
int main()
{
    int n,x;
    scanf("%d",&n);
    int mn=INT_MAX,pos=-1;

    for(int i=0;i<n;i++){
        scanf("%d",&x);
        if(x<mn){
            mn=x;
            pos=i;
        }
    }

    printf("Menor valor: %d\n",mn);

    printf("Posicao: %d\n",pos);


    return 0;
}
