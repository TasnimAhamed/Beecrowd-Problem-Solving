#include<stdio.h>

int main()
{
    int a,b,q,r;
    scanf("%d %d",&a,&b);

    if(a<0 && b<0){
        q=a/b;
        r= a - (b*q);
        if(r<0){
            ++q;
            r= a - (b*q);
        }
    }
    else if(a<0 && b>0){
        q=a/b;
        r= a - (b*q);
        if(r<0){
            --q;
            r= a - (b*q);
        }
    }
    else{
        q=a/b;
        r=a%b;
    }
    printf("%d %d\n",q,r);


    return 0;
}
