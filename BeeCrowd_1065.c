#include<stdio.h>

int main()
{
    int cnt=0;
    int n;
    for(int i=1;i<=5;i++){
        scanf("%d",&n);
        if(!(n&1)) ++cnt;
    }
    printf("%d valores pares\n",cnt);

    return 0;
}

