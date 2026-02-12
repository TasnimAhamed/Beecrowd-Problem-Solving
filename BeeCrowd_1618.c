#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--){

            int ax,ay,bx,by,cx,cy,dx,dy,rx,ry;
            scanf("%d %d %d %d %d %d %d %d %d %d",&ax,&ay,&bx,&by,&cx,&cy,&dx,&dy,&rx,&ry);

            if(rx>=ax &&  rx>=dx && rx<=bx && rx<=cx && ry<=dy && ry<=cy && ry>=ay && ry>=by){
                printf("1\n");
            }
            else{
                printf("0\n");
            }

    }

    return 0;
}
