#include<stdio.h>
#define MAX 100100
long long int fibo[MAX];
long long int _notfibo[MAX];
void fib();
int main()
{
    fib();
    int n;
    scanf("%d",&n);
    printf("%d\n",_notfibo[n]);

    return 0;
}

void fib(){

    fibo[0]=0;
    fibo[1]=1;

    for(int i=2;i<=MAX;i++){
        fibo[i]= fibo[i-1] + fibo[i-2];
    }

    for(int i=1,j=2,k=1;i<=MAX;i++){
        if(fibo[j]!=i){
            _notfibo[k++]=i;
        }
        else{
            j++;
        }
    }

}
