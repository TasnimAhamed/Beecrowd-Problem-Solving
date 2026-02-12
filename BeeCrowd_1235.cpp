#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    scanf("%d",&t);
    cin.ignore();
    while(t--){
        string s;
        getline(cin,s);

        int len = s.size();

        for(int i=len/2-1;i>=0;i--){
            printf("%c",s[i]);
        }
        for(int i=len-1;i>=len/2;i--){
            printf("%c",s[i]);
        }
        printf("\n");
    }



    return 0;
}
