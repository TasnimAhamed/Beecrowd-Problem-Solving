#include<stdio.h>

int main()
{
    int a,b;
    while(scanf("%d %d",&a,&b)){
        if(a==0 || b==0) break;
        int res = b-a;
        if(res>152){
            printf("impossible\n");
        }
        else{
            int cnt =0;
            if(res>=100) res-=100,cnt++;
            if(res>=50) res-=50,cnt++;
            if(res>=20) res-=20,cnt++;
            if(res>=10) res-=10,cnt++;
            if(res>=5) res-=5,cnt++;
            if(res>=2) res-=2,cnt++;

            if(cnt == 2) printf("possible\n");
            else{
                printf("impossible\n");
            }
        }
    }


    return 0;
}
