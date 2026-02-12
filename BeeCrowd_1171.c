#include<stdio.h>
#include<string.h>
#include<limits.h>
#define MAX 2002
int main()
{
    int t;
    scanf("%d",&t);
    int arr[MAX];
    memset(arr,0,MAX*sizeof(arr[0]));
    int min=INT_MAX,max=INT_MIN;
    while(t--){
        int n;
        scanf("%d",&n);
        ++arr[n];
        if(n<min) min=n;
        if(n>max) max=n;
    }
    for(int i=min;i<=max;i++){
        if(arr[i]) printf("%d aparece %d vez(es)\n",i,arr[i]);
    }

    return 0;
}
