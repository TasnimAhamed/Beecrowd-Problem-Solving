#include <bits/stdc++.h>
using namespace std;

double sq_root(int n)
{
    if(n==0) return 0;
    if(n==1) return 1.0/6.0;
    return 1.0/(6.0+sq_root(--n));
}

int main()
{
	int n;
    cin>>n;

    double res = sq_root(n);

    printf("%.10lf\n",3.0+res);

	return 0;
}




