#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define ull unsigned long long int
#define pb push_back
#define pf push_front
#define ppf pop_front
#define ppb pop_back
#define sz size()
#define mpr make_pair
#define ff first
#define ss second
#define rep(i,n) for(int i=0;i<n;i++)
#define rep1(i,n) for(int i=1;i<=n;i++)
#define repc(i,start,stop,inc) for(int i=start;i<=stop;i+=inc)
#define mem(name,value) memset(name, value, sizeof(name))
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
#define fastio ios_base::sync_with_stdio(true); cin.tie(NULL); cout.tie(NULL)
#define nn cout<<"\n"

int main()
{
    fastio;
    string s;
    while(getline(cin,s)){
        int cnt[26]={0};
        rep(i,s.sz){
            if(s[i]>='a' && s[i]<='z')  cnt[s[i]-'a']++;
        }

        int last_idx=-1;

        rep(i,26){
            if(cnt[i]) last_idx=i;
        }

        int st=-1,en=-1,_end=0;
        rep(i,26){
            if(cnt[i] && st==-1){
                st=i;
            }
            else{
                if(cnt[i]){
                    en=i;
                }
                else{
                    if(en==-1) en = st;

                    if(st != -1 and en != -1){
                        printf("%c:%c",'a'+st,'a'+en);
                        if(en != last_idx) printf(", ");
                        st=en=-1;
                    }
                }
            }

        }
        if(en==-1) en = st;

        if(st != -1 and en!=-1){
            printf("%c:%c",'a'+st,'a'+en);
        }
        nn;
    }

}

