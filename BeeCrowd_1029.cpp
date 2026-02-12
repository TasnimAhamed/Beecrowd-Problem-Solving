#include <bits/stdc++.h>
using namespace std;

int fibo(int n,int *call)
{
    if(n==0){
        ++(*call);
        return 0;
    }
    else if(n==1){
        ++(*call);
        return 1;
    }
    ++(*call);
	return fibo(n - 1,call) + fibo(n - 2,call);
}

int main()
{
	int t;
	cin>>t;
	while(t--){
        int n,call=0;
        cin>>n;

        int res=fibo(n,&call);

        printf("fib(%d) = %d calls = %d\n",n,call-1,res);
	}
	return 0;
}



