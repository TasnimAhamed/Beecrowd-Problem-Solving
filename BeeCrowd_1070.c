#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    if(!(n&1)) ++n;
    int cnt=6;
    while(cnt--){
        printf("%d\n",n);
        n+=2;
    }


    return 0;
}
