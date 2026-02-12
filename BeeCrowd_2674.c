#include<stdio.h>
#include<stdbool.h>

bool isPrime(int n){
    if(n == 1 || n==0 ) return false;
    for(int i=2;i*i<=n;i++){
        if(n%i == 0) return false;
    }
    return true;
}

int main()
{
    int n;
    while(scanf("%d",&n) != EOF){
        bool numberPrime = isPrime(n);
        bool digitPrime=true;
        while(n>0){
            int rem= n%10;
            n/=10;
            digitPrime = isPrime(rem);
            if(!digitPrime) break;
        }
        if(!numberPrime) printf("Nada\n");
        else{
            if(numberPrime && digitPrime) printf("Super\n");
            else printf("Primo\n");
        }
    }


    return 0;
}
