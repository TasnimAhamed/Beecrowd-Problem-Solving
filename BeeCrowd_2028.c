#include<stdio.h>

int count(int n){
    return ((n*(n+1)/2) +1);
}
void print(int n){
    printf("0");
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf(" %d",i);
        }
    }
    printf("\n\n");
}
void solve(int n){
    int number = count(n);
    if(n==0) printf("%d numero\n",number);
    else printf("%d numeros\n",number);
    print(n);
}

int main()
{
    int t=0,n;
    while(scanf("%d",&n) != EOF){
        t++;
        printf("Caso %d: ",t);
        solve(n);
    }

    return 0;
}
