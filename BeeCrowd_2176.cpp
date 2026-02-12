#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin>>s;

    int cnt=0;

    for(int i=0;i<s.size();i++){
        if(s[i]=='1')cnt++;
    }

    if(cnt%2==0) cout<<s<<"0\n";
    else cout<<s<<"1\n";

    return 0;
}



