#include<stdio.h>
#include<stdbool.h>
int main()
{
    int x,z;
    scanf("%d",&x);
    while(true){
        scanf("%d",&z);
        if(z>x) break;
    }
    int cnt=0,sum=0;
    while(true){
        sum +=x;
        cnt++;
        x++;
        if(sum>z) break;
    }
    printf("%d\n",cnt);


    return 0;
}
