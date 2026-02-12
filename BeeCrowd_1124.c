#include<stdio.h>
#include<stdbool.h>
int min(int a,int b){
    return a<b ? a:b;
}
int max(int a,int b){
    return a>b ? a:b;
}
int main()
{
    int l,c,r1,r2;
    while(true){
        scanf("%d %d %d %d",&l,&c,&r1,&r2);
        if(!l || !c || !r1 || !r2) break;

        if(min(l,c)<max(r1,r2)*2) printf("N\n");
        else{
            if((r1+r2)*2<=l || (r1+r2)*2<=c) printf("S\n");
            else{
                r1+=r2;
                l-=r1;
                c-=r1;
                if(r1*r1 > (l*l)+(c*c)) printf("N\n");
                else printf("S\n");
            }
        }
    }


    return 0;
}
