#include<stdio.h>

int main()
{

    int a,b;
    scanf("%d",&a);
    while(a<=0){
        scanf("%d",&a);
    }
    scanf("%d",&b);
    while(b<=0){
        scanf("%d",&b);
    }
    int sum=0;
    while(b--){
        sum+=a;
        a++;
    }
    printf("%d\n",sum);

    return 0;
}
