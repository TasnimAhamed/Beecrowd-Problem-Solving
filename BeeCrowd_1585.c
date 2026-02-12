#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int a,b;
        scanf("%d%d",&a,&b);
        int maxArea = (a*b)/2;
        printf("%d cm2\n",maxArea);
    }

    return 0;
}
