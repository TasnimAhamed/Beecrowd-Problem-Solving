#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n;
    while(true){
        scanf("%d",&n);
        if(n==0) break;
        int arr[n+5];
        for(int i=1;i<=n;i++) scanf("%d",&arr[i]);
        int k;
        scanf("%d",&k);

        while(true){
            if(k==arr[k]){
                printf("%d\n",arr[k]);
                break;
            }
            else{
                k=arr[k];
            }
        }

    }

    return 0;
}
