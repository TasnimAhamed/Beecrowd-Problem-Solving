#include<stdio.h>

int main()
{
    long long int n,a=0,b=1,new_val;
    scanf("%lld",&n);
    printf("0 1");
    n-=2;
    while(n--){
        new_val = a+b;
        a=b;
        b=new_val;
        printf(" %lld",new_val);
    }
    printf("\n");


    return 0;
}
