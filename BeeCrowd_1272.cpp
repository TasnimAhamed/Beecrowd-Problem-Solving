#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        string s,tmpWord="";
        getline(cin,s);

        for(int i=0;i<s.size();i++){
            if(s[i]!=' ') tmpWord+=s[i];
            else{
                if(!tmpWord.empty()){
                    cout<<tmpWord[0];
                    tmpWord.clear();
                }
            }
        }
        if(!tmpWord.empty()){
            cout<<tmpWord[0]<<"\n";
            tmpWord.clear();
        }
        else cout<<"\n";


    }



    return 0;
}

