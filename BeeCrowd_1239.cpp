#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    while(getline(cin,s) && !cin.eof()){
        int cnt_=0,_cnt=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='_' || s[i]=='*'){
                if(s[i]=='_'){
                    if(cnt_==0){
                        cout<<"<i>";
                        cnt_=1;
                    }
                    else{
                        cout<<"</i>";
                        cnt_=0;
                    }
                }else{
                    if(_cnt==0){
                        cout<<"<b>";
                        _cnt=1;
                    }
                    else{
                        cout<<"</b>";
                        _cnt=0;
                    }
                }
            }
            else cout<<s[i];
        }
        cout<<"\n";
    }



    return 0;
}
