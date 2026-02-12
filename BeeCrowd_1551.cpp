#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    cin.ignore();

    while(n--){
        string str;
        getline(cin, str);

        int idx[26] = {0}, cnt = 0;
        for(int i = 0; i < str.size(); ++i){
            if(str[i] >= 'a' && str[i] <= 'z'){
                ++idx[str[i]-'a'];
            }
        }

        for(int i = 0; i < 26; ++i){
            if(idx[i]) ++cnt;
        }

        if(cnt == 26) cout << "frase completa\n";
        else if (cnt > 13)cout << "frase quase completa\n";
        else cout << "frase mal elaborada\n";
    }



    return 0;
}
