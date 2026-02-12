#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    scanf("%d",&t);

    while(t--){
        string s1,s2;
        cin>>s1>>s2;
        int n= s1.size(),m=s2.size();
        if(n<m) printf("nao encaixa\n");
        else{
            int paisi=1;
            for(int i=s1.size()-1,j=s2.size()-1;j>=0;i--,j--){
                if(s1[i]!=s2[j]){
                    paisi=0;
                    break;
                }
            }
            if(paisi) printf("encaixa\n");
            else printf("nao encaixa\n");
        }

    }


    return 0;
}
