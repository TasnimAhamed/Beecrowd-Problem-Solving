#include<bits/stdc++.h>
using namespace std;
// TLE
int main()
{

    string s1,s2;
    while(getline(cin,s1) && !cin.eof()){
        getline(cin,s2);
        int len1=s1.size(),len2=s2.size(),mx=0;

        int number_of_subtr1 = len1*(len1+1)/2,number_of_subtr2 = len2*(len2+1)/2;

        string substr1[number_of_subtr1+5],substr2[number_of_subtr2+5];
        int cnt1=0,cnt2=0;

        for(int i=len1;i>=1;i--){
            for(int j=0;j<=len1-i;j++){
                string _substr = s1.substr(j,i);
                substr1[cnt1++]=_substr;
            }
        }

        for(int i=len2;i>=1;i--){
            for(int j=0;j<=len2-i;j++){
                string _substr = s2.substr(j,i);
                substr2[cnt2++]=_substr;
            }
        }

        int paisi=0;
        for(int i=0;i<number_of_subtr1;i++){
            for(int j=0;j<number_of_subtr2;j++){
                if(substr1[i]==substr2[j]){
                    mx= substr1[i].size();
                    paisi=1;
                    break;
                }
            }
            if(paisi) break;
        }

        cout<<mx<<endl;

    }

    return 0;
}
