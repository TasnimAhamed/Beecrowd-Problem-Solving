#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    while(cin>>s){
        int n,x;
        scanf("%d",&n);
        string ans="";
        for(int i=0;i<n;i++){
            scanf("%d",&x);
            ans+=s[x-1];
        }
        cout<<ans<<"\n";
    }
    return 0;
}


