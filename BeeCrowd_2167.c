#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    int arr[n+5];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int prev=-1,cnt=0;
    for(int i=0;i<n;i++){
        if(arr[i]<prev){
            cnt = i;
            break;
        }
        prev=arr[i];
    }
    printf("%d\n",cnt==0 ? 0 : cnt+1);



    return 0;
}
