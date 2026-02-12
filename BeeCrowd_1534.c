#include<stdio.h>

int main()
{

    int n;
    while(scanf("%d",&n) != EOF){
        int arr[n+5][n+5];
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i+j==n+1)arr[i][j] =2;
                else if(i==j) arr[i][j]=1;
                else arr[i][j]=3;
            }
        }

        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                printf("%d",arr[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}
