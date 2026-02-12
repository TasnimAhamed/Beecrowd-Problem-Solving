#include<stdio.h>
long long int fibo[62]={0,1};
void Fibo(){
    for(int i=2;i<=60;i++){
        fibo[i] = fibo[i-1] + fibo[i-2];
    }
}
int main()
{
    Fibo();

    int _;
    scanf("%d",&_);
    while(_--){
        int n;
        scanf("%d",&n);
        printf("Fib(%d) = %lld\n",n,fibo[n]);
    }

    return 0;
}
