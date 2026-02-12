#include<stdio.h>

int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    int mn=x<y ? x:y;
    int mx=x>y? x:y;

    int sum=0;
    for(int i=mn;i<=mx;i++){
        if((i%13)) sum+=i;
    }
    printf("%d\n",sum);


    return 0;
}
