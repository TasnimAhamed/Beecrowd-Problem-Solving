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
#define sc1(x,y) scanf("%d %d", &x,&y)
#define INF (1 << 30)
#define LL_INF (1LL << 62)
const ll mod = 1e9 + 7;
const ll N = 1e5 + 10;
#define MAX 1000000000
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)

int orientation(int x1, int y1, int x2, int y2, int x3, int y3) {
    return (y2 - y1) * (x3 - x2) - (x2 - x1) * (y3 - y2);
}

int on_segment(int x1, int y1, int x2, int y2, int x3, int y3) {
    return (min(x1, x3) <= x2 && x2 <= max(x1, x3) &&
            min(y1, y3) <= y2 && y2 <= max(y1, y3));
}

double calculate_triangle_area(int x1, int y1, int x2, int y2, int x3, int y3) {
    return abs((x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2)) / 2.0);
}


int is_point_inside_rectangle(int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4,int x,int y){
    double rectangle_area = calculate_triangle_area(x1,y1,x2,y2,x3,y3) + calculate_triangle_area(x1,y1,x3,y3,x4,y4);
    double total_area =  calculate_triangle_area(x1,y1,x2,y2,x,y) + calculate_triangle_area(x2,y2,x3,y3,x,y) + calculate_triangle_area(x3,y3,x4,y4,x,y)+ calculate_triangle_area(x4,y4,x1,y1,x,y);

   return (rectangle_area == total_area);
}



int main()
{
    //fastio;
    int x1,y1,x2,y2,x3,y3,x4,y4,x,y;
    sc1(x1,y1);
    sc1(x2,y2);
    sc1(x3,y3);
    sc1(x4,y4);
    sc1(x,y);

    int orientation1 = orientation(x1,y1,x2,y2,x,y);
    int orientation2 = orientation(x2,y2,x3,y3,x,y);
    int orientation3 = orientation(x3,y3,x4,y4,x,y);
    int orientation4 = orientation(x4,y4,x1,y1,x,y);

    int segment1 = on_segment(x1,y1,x,y,x2,y2);
    int segment2 = on_segment(x2,y2,x,y,x3,y3);
    int segment3 = on_segment(x3,y3,x,y,x4,y4);
    int segment4 = on_segment(x4,y4,x,y,x1,y1);



    if(is_point_inside_rectangle(x1,y1,x2,y2,x3,y3,x4,y4,x,y) || (orientation1==0 && segment1) || (orientation2==0 && segment2) || (orientation3==0 && segment3) || (orientation4==0 && segment4)){
        printf("\\O/\n");
        printf(" | \n");
        printf("/ \\");
        nn;
    }
    else{
        printf(" O>\n");
        printf("<| \n");
        printf("/ >");
        nn;
    }

    return 0;
}

