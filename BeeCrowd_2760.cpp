#include<bits/stdc++.h>
using namespace std;

int main()
{

    string s1,s2,s3;
    getline(cin,s1);
    getline(cin,s2);
    getline(cin,s3);

    cout<<s1<<s2<<s3<<"\n";
    cout<<s2<<s3<<s1<<"\n";
    cout<<s3<<s1<<s2<<"\n";
    cout<<s1.substr(0,10)<<s2.substr(0,10)<<s3.substr(0,10)<<"\n";


    return 0;
}
