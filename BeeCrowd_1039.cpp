#include<bits/stdc++.h>
using namespace std;

int main()
{

    int r1,x1,y1,r2,x2,y2;
    double distance;
    while(scanf("%d",&r1) != EOF){
        scanf("%d %d %d %d %d",&x1,&y1,&r2,&x2,&y2);

        distance = sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1));

        if((r1-distance)>=r2) printf("RICO\n");
        else printf("MORTO\n");
    }

    return 0;
}
