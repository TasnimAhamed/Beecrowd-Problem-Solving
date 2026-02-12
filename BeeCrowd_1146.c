#include<stdio.h>
#include<stdbool.h>
int main()
{
    while(true){
        int n;
        scanf("%d",&n);
        if(n==0) break;
        for(int i=1;i<=n;i++){
            printf("%d",i);
            if(i<n){
                printf(" ");
            }
            else{
                printf("\n");
            }
        }
    }


    return 0;
}
