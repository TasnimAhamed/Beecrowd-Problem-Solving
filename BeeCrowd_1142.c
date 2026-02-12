#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    int n=1;
    while(t--){
        printf("%d %d %d PUM\n",n,n+1,n+2);
        n+=4;
    }
    return 0;
}
