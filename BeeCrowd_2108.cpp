#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    string mxWord="";
    while(true){
        getline(cin,s);
        if(s=="0"){
            cout<<"\nThe biggest word: "<<mxWord<<"\n";
            break;
        }
        else{
            string tmpWord;
            for(int i=0;i<s.size();i++){
                if(s[i]!=' ') tmpWord+=s[i];
                else{
                    if(tmpWord.size()>=mxWord.size()) mxWord=tmpWord;
                    cout<<tmpWord.size()<<"-";
                    tmpWord.clear();
                }
            }
            if(!tmpWord.empty()){
                if(tmpWord.size()>=mxWord.size()) mxWord=tmpWord;
                cout<<tmpWord.size()<<"\n";
                tmpWord.clear();
            }


        }


    }



    return 0;
}
