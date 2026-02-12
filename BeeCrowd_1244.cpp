#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define ull unsigned long long int
#define pb push_back
#define pf push_front
#define ppf pop_front
#define ppb pop_back
#define sz size()
#define mk make_pair
#define ff first
#define ss second
#define rep(i,n) for(int i=0;i<n;i++)
#define rep1(i,n) for(int i=1;i<=n;i++)
#define repc(i,start,stop,inc) for(int i=start;i<=stop;i+=inc)
#define mem(name,value) memset(name, value, sizeof(name))
#define sp(x, y) fixed << setprecision((x)) << (y)
#define all(x) x.begin(),x.end()
#define rall(x) x.rbegin(),x.rend()
#define pii pair<int,int>
#define pll pair<ll,ll>
#define vi vector<int>
#define vll vector<ll>
#define vpii vector<pii>
#define vpll vector<pll>
#define YES cout<<"YES\n"
#define Yes cout<<"Yes\n"
#define yes cout<<"yes\n"
#define NO cout<<"NO\n"
#define No cout<<"No\n"
#define no cout<<"no\n"
#define nn cout<<"\n"
#define Case(i) cout<<"Case "<<int(i)<<": ";
#define scl(x) scanf("%lld", &x)
#define sc(x) scanf("%d", &x)
#define INF (1 << 30)
#define LL_INF (1LL << 62)
const ll mod = 1e9 + 7;
const ll N = 1e5 + 10;
#define MAX 1000000000
#define fastio ios_base::sync_with_stdio(false)
#define endl '\n'

bool customSort(string a, string b) {
    return a.size()<=b.size();
}

int main()
{
    fastio;
    int t;
    cin>>t;
    cin.ignore();
    while(t--){

        vector<string>v;

        string s,word;
        getline(cin,s);

        stringstream ss(s);

        while(ss>>word){
            v.pb(word);
        }
        stable_sort(all(v),customSort);
        reverse(all(v));

        rep(i,v.sz){
            cout<<v[i];
            if(i<v.sz-1) cout<<" ";
            else cout<<"\n";
        }

    }

}
