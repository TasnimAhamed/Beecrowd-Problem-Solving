#include<stdio.h>

int main()
{
    int n,q;
    while(scanf("%d %d",&n,&q) != EOF){
        int arr[n+5];
        for(int i=0;i<n;i++) scanf("%d",&arr[i]);

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(arr[i]<arr[j]){
                    int tmp=arr[i];
                    arr[i]=arr[j];
                    arr[j]=tmp;
                }
            }
        }
        while(q--){
            int qq;
            scanf("%d",&qq);
            printf("%d\n",arr[qq-1]);
        }
    }

    return 0;
}
