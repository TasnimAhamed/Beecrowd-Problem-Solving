#include<stdio.h>

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);

    if(b<a){
        int tmp = b;
        b=a;
        a=tmp;
    }

    for(int i=a+1;i<b;i++){
        if(i%5 ==2 || i%5 ==3){
            printf("%d\n",i);
        }
    }


    return 0;
}
