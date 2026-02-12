#include<bits/stdc++.h>
#define MAX 12
using namespace std;
int arr[MAX],len=0;

void getFactorial(){

    for(int i=1; i<=10; i++)
    {
        int res=1;
        for(int j=1; j<=i; j++)
        {
            res*=j;
        }
        arr[len++]=res;
    }
}

int main()
{
    getFactorial();
    len--;
    int n,cnt=0;

    scanf("%d",&n);

    while(n>0)
    {
        if(arr[len]<=n){
            int res = n/arr[len];
            cnt+=res;
            n-=(arr[len]*res);
        }
        else{
            len--;
        }
    }
    printf("%d\n",cnt);


    return 0;
}
