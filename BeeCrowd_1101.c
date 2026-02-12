#include<stdio.h>
#include<stdbool.h>

int main()
{
    int a,b;
    while(true){
        scanf("%d %d",&a,&b);
        if(a<=0 || b<=0){
            break;
        }
        if(b<a){
            int tmp = b;
            b=a;
            a=tmp;
        }
        int sum =0;
        for(int i=a;i<=b;i++){
            sum+=i;
            printf("%d ",i);
        }
        printf("Sum=%d\n",sum);
    }

    return 0;
}
