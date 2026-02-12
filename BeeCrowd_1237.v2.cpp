#include<bits/stdc++.h>
using namespace std;

int main()
{

    string s1,s2;
    while(getline(cin,s1) && !cin.eof()){
        getline(cin,s2);
        int len1=s1.size(),len2=s2.size(),mx=0;

        for(int i=0;i<len1;i++){
            for(int j=0;j<len2;j++){
                if(s1[i]==s2[j]){
                    int cnt=0;
                    for(int k=i,l=j;k<len1,l<len2;k++,l++){
                        if(s1[k]!=s2[l]) break;
                        cnt++;
                    }
                    mx = max(cnt,mx);
                }
            }
        }

        cout<<mx<<endl;

    }

    return 0;
}
