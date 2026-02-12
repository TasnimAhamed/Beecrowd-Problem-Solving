#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n,m;
    while(true){
        scanf("%d %d",&n,&m);
        if(n==m) break;

        if(n>m) printf("Decrescente\n");
        else printf("Crescente\n");
    }


    return 0;
}
