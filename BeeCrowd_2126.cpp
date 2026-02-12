#include<bits/stdc++.h>
using namespace std;

int main()
{
    int tt=0;
    string s1,s2;
    while(cin>>s1){
        cin>>s2;

        int cnt=0,pos=-1;
        int len1=s1.size(),len2=s2.size();
        for(int i=0;i<len2;i++){
            string _substr = s2.substr(i,len1);
            //cout<<s2<<" -> "<<_substr<<endl;
            if(_substr==s1){
                cnt++;
                pos=i;
            }
        }
        if(cnt){
            printf("Caso #%d:\n",++tt);
            printf("Qtd.Subsequencias: %d\n",cnt);
            printf("Pos: %d\n\n",pos+1);
        }
        else{
            printf("Caso #%d:\n",++tt);
            printf("Nao existe subsequencia\n\n");
        }
    }


    return 0;
}
