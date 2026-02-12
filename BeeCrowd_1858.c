#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    int small=1000000, pos=-1,n;
    for(int i=1;i<=t;i++){
        scanf("%d",&n);
        if(n<small){
            small = n;
            pos=i;
        }
    }
    printf("%d\n",pos);



    return 0;
}
