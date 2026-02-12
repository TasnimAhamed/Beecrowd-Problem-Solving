#include<stdio.h>

int main()
{
    int n,m;
    while(scanf("%d %d",&n,&m) != EOF){
        int arr[n+5][m+5];
        int p_row,p_col,y_row,y_col;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                scanf("%d",&arr[i][j]);
                if(arr[i][j]==2){
                    p_row=i;
                    p_col=j;
                }
                if(arr[i][j]==1){
                    y_row=i;
                    y_col=j;
                }
            }
        }
        int min_time = abs(p_row - y_row) + abs(y_col - p_col);
        printf("%d\n",min_time);

    }

    return 0;
}
