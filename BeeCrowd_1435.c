#include<stdio.h>
int val(int n,int i,int j){
    int m;
    m=(i+1<j+1)? i+1:j+1;
    m= (m<n-i)? m:n-i;
    m= (m<n-j)? m:n-j;
    return m;
}
int main()
{
    int n;
    while(scanf("%d",&n) && n!=0){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==0 || i==n-1 || j==0 || j==n-1){
                    printf("%3d",1);
                }
                else{
                    printf("%3d",val(n,i,j));
                }

                if(j<n-1) printf(" ");
            }
            printf("\n");
        }
        printf("\n");
    }


    return 0;
}
