#include<stdio.h>

int main()
{
    int r,w,l;
    int t=0;
    while(scanf("%d",&r) != EOF){
        if(r==0) break;
        scanf("%d %d",&w,&l);
        if(r*r>=((w/2.0)*(w/2.0) + (l/2.0)*(l/2.0))){
            printf("Pizza %d fits on the table.\n",++t);
        }
        else{
            printf("Pizza %d does not fit on the table.\n",++t);
        }
    }



    return 0;
}
