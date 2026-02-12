#include<stdio.h>

int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);

    int small,middle,large;

    if(a<b && a<c){
        small = a;
        if(b<c){
            middle = b;
            large = c;
        }
        else{
            middle = c;
            large = b;
        }
    }
    else if(b<a && b<c){
        small = b;
        if(a<c){
            middle = a;
            large = c;
        }
        else{
            middle = c;
            large = a;
        }
    }
    else{
        small = c;
        if(a<b){
            middle = a;
            large = b;
        }
        else{
            middle = b;
            large = a;
        }
    }

    printf("%d\n%d\n%d\n\n",small,middle,large);
    printf("%d\n%d\n%d\n",a,b,c);


    return 0;
}
