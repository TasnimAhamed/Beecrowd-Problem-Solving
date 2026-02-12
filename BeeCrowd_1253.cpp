#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        string s;
        cin>>s;
        int n;
        cin>>n;

        for(int i=0;i<s.size();i++){
            int tmp = s[i]-'A';
            if(n<=tmp) printf("%c",s[i]-n);
            else{
                printf("%c",'Z'-(n-tmp-1));
            }
        }
        printf("\n");


    }



    return 0;
}


