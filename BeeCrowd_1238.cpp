#include<bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    scanf("%d",&t);

    while(t--){
        string s1,s2;
        cin>>s1>>s2;

        int len1=s1.size(),len2=s2.size();

        if(len1<=len2){
            for(int i=0;i<len1;i++){
                printf("%c%c",s1[i],s2[i]);
            }
            for(int i=len1;i<len2;i++){
                printf("%c",s2[i]);
            }
            printf("\n");
        }
        else{
            for(int i=0;i<len2;i++){
                printf("%c%c",s1[i],s2[i]);
            }
            for(int i=len2;i<len1;i++){
                printf("%c",s1[i]);
            }
            printf("\n");
        }

    }

    return 0;
}
