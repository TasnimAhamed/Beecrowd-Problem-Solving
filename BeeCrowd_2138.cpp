#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    while(getline(cin,s) && !cin.eof()){
        int cnt[10]={0},mx=-1,ans;
        for(int i=0;i<s.size();i++){
            cnt[s[i]-'0']++;
        }
        for(int i=0;i<10;i++){
            if(cnt[i]>=mx){
                mx=cnt[i];
                ans=i;
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}

