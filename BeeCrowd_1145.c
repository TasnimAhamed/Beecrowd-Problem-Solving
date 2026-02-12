#include<stdio.h>

int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    int cnt=0;
    for(int i=1;i<=y;i++){
        printf("%d",i);
        cnt++;
        if(cnt<x){
            printf(" ");
        }
        else{
            printf("\n");
            cnt=0;
        }
    }


    return 0;
}
