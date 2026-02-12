#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,l,c;
    while(scanf("%d %d %d",&n,&l,&c) != EOF){
        cin.ignore();
        string s;
        getline(cin,s);
        int len= s.size();
        //printf("Total Char: %d\n",len);
        int lines = len/c;
        if(len%c) lines++;
        //printf("Lines: %d\n",lines);
        int pages = lines/l;
        if(lines%l) pages++;

        printf("%d\n",pages);
    }



    return 0;
}
