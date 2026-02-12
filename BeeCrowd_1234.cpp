#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    while(getline(cin,s) && !cin.eof()){
        int cnt=0;

        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                printf("%c",s[i]);
                continue;
            }
            else{
                if(cnt==0){
                    cnt=1;
                    if(s[i]>='a'&& s[i]<='z'){
                        printf("%c",s[i]-32);
                    }
                    else{
                        printf("%c",s[i]);
                    }
                }
                else{
                    cnt=0;
                    if(s[i]>='A'&&s[i]<='Z'){
                        printf("%c",s[i]+32);
                    }
                    else{
                        printf("%c",s[i]);
                    }
                }
            }
        }
        printf("\n");


    }



    return 0;
}

