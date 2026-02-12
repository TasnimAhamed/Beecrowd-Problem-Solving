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
    int st=0;
    string s;

    while(cin>>s){

        if(st)nn;        st=1;

        int y4,y100,y400,y15,y55,ly,fy;
        y4=y100=y400=y15=y55=ly=fy=0;

        rep(i,s.sz){
            y4 = (y4*10 + (s[i]-'0'))%4;
            y100 = (y100*10 + (s[i]-'0'))%100;
            y400 = (y400*10 + (s[i]-'0'))%400;
            y15 = (y15*10 + (s[i]-'0'))%15;
            y55 = (y55*10 + (s[i]-'0'))%55;
        }

        if((y4==0 && y100!=0) || y400==0){
            printf("This is leap year.\n");
            ly=fy=1;
        }

        if(y15==0){
            printf("This is huluculu festival year.\n");
            fy=1;
        }

        if(ly && y55==0) printf("This is bulukulu festival year.\n");

        if(fy==0) printf("This is an ordinary year.\n");



    }

}
