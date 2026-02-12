#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,paisi=0;
    while(true){
        cin>>n;
        if(n==0) break;
        if(paisi) cout<<"\n";
        string s[52];
        int mx=0;
        for(int i=0;i<n;i++){
            cin>>s[i];
            int len = s[i].size();
            mx = max(mx,len);
        }

        for(int i=0;i<n;i++){
            cout<<setw(mx)<<s[i]<<"\n";
        }
        paisi=1;
    }


    return 0;
}
