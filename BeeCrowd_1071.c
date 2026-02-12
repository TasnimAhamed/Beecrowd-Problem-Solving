#include<stdio.h>

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    if(b<a){
        int tmp =b;
        b=a;
        a=tmp;
    }
    int sum=0;
    for(int i=a+1;i<b;i++){
        if(i<0){
            int tmp = i*(-1);
            if(tmp%2){
                sum+=i;
            }
        }
        else{
            if(i%2){
                sum+=i;
            }
        }
    }

    printf("%d\n",sum);



    return 0;
}
