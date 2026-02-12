#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--){
        int x,y;
        scanf("%d %d",&x,&y);
        int mn=x<y ? x:y;
        int mx=x>y ? x:y;
        int sum=0;
        for(int i=mn+1;i<mx;i++){
            if(i&1) sum+=i;
        }
        printf("%d\n",sum);
    }


    return 0;
}
