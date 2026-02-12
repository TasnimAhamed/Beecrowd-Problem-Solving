#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        string s;
        cin>>s;
        int cnt=0,res=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='<') cnt++;
            else if(s[i]=='>'){
                if(cnt){
                    cnt--;
                    res++;
                }
            }
        }
        cout<<res<<endl;
    }


    return 0;
}
