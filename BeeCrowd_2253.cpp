#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    while(getline(cin,s)){

        int lowercase=0,uppercase=0,number=0,valid=0;

        int len = s.size();
        if(len>=6 && len<=32){
            for(int i=0;i<len;i++){
                if(s[i]>='A' && s[i]<='Z') uppercase=1;
                else if(s[i]>='a' && s[i]<='z') lowercase=1;
                else if(s[i]>='0' && s[i]<='9') number=1;
                else valid = 1;
            }

            if(uppercase==0 || lowercase==0 || number==0 || valid!=0 ) printf("Senha invalida.\n");
            else printf("Senha valida.\n");
        }
        else printf("Senha invalida.\n");


    }



    return 0;
}


