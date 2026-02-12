#include<stdio.h>

int main()
{
    int t=100;
    int n,pos,highest = -1000000;
    for(int i=1;i<=t;i++){
        scanf("%d",&n);
        if(n>highest){
            highest = n;
            pos =i;
        }
    }

    printf("%d\n",highest);
    printf("%d\n",pos);



    return 0;
}
