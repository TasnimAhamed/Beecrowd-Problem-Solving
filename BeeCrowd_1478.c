#include<stdio.h>

int main()
{
    int n;
    while(scanf("%d",&n) && n!=0){
        for(int i=1;i<=n;i++){
            for(int j=i;j>=1;j--){
                printf("%3d",j);
                if(i==n){
                    if(j!=1) printf(" ");
                }
                else{
                    printf(" ");
                }
            }
            for(int j=2;j<=n-i+1;j++){
                printf("%3d",j);
                if(j<n-i+1) printf(" ");
            }
            printf("\n");
        }
        printf("\n");
    }


    return 0;
}
