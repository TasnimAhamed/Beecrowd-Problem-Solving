#include<stdio.h>

int main()
{
    int n;
    while(scanf("%d",&n) != EOF){
        int arr[n+5][n+5];
        int mid = n/2,sq_start=n/3;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                arr[i][j]=0;
                if(i==j){
                    arr[i][j]=2;
                }
                if(i+j==n-1) arr[i][j]=3;
                if((i>=sq_start && i<=n-sq_start-1)&& (j>=sq_start && j<=n-sq_start-1)){
                    if(i==mid  && j==mid) arr[i][j]=4;
                    else arr[i][j]=1;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                printf("%d",arr[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }


    return 0;
}
