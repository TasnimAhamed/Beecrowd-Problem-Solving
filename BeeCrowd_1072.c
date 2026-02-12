#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    int in=0,out=0;
    while(t--){
        int n;
        scanf("%d",&n);
        if(n>=10 && n<=20) in++;
        else out++;
    }
    printf("%d in\n",in);
    printf("%d out\n",out);
    return 0;
}
