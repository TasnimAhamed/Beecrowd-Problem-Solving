#include<bits/stdc++.h>
using namespace std;

int main()
{

    int n,m;
    while(scanf("%d %d",&n,&m) != EOF){
        int arr[n+2][m+2];

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                scanf("%d",&arr[i][j]);
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(arr[i][j]==1){
                    printf("9");
                }
                else{
                    int sum=0;
                    if(i+1<n && arr[i+1][j]==1) sum+=1;
                    if(i-1>=0 && arr[i-1][j]==1) sum+=1;
                    if(j-1>=0 && arr[i][j-1]==1) sum+=1;
                    if(j+1<m && arr[i][j+1]==1) sum+=1;

                    printf("%d",sum);
                }
            }
            printf("\n");
        }


    }


    return 0;
}
