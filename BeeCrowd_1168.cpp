#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        string s;
        cin>>s;
        long long int cnt=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1') cnt+=2;
            else if(s[i]=='2') cnt+=5;
            else if(s[i]=='3') cnt+=5;
            else if(s[i]=='4') cnt+=4;
            else if(s[i]=='5') cnt+=5;
            else if(s[i]=='6') cnt+=6;
            else if(s[i]=='7') cnt+=3;
            else if(s[i]=='8') cnt+=7;
            else if(s[i]=='9') cnt+=6;
            else cnt+=6;
        }
        printf("%lld leds\n",cnt);
    }

    return 0;
}
