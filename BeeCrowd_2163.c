#include<stdio.h>
#include<stdbool.h>
int main()
{

    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n+2][m+2];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int row,col;
    bool paisi=false;
    for(int i=1;i<n-1;i++){
        for(int j=1;j<m-1;j++){
            if(arr[i][j]==42){
                if(
                   arr[i-1][j-1]==7 &&
                   arr[i-1][j]==7 &&
                   arr[i-1][j+1]==7 &&
                   arr[i][j-1]==7 &&
                   arr[i][j+1]==7 &&
                   arr[i+1][j-1]==7 &&
                   arr[i+1][j]==7 &&
                   arr[i+1][j+1]==7
                )
                {
                    printf("%d %d\n",i+1,j+1);
                    paisi=true;
                    break;
                }
            }
        }
        if(paisi) break;
    }
    if(!paisi) printf("0 0\n");

    return 0;
}
