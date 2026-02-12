#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin,s);
        int len=s.size();
        for(int i=0;i<len;i++){
            if((s[i]>='A' && s[i]<='Z')||(s[i]>='a' && s[i]<='z')) s[i]+=3;
        }
        if(len%2)len++;
        len/=2;
        for(int i=0;i<len;i++){
            s[i]-=1;
        }
        reverse(s.begin(),s.end());
        cout<<s<<endl;

    }



    return 0;
}



