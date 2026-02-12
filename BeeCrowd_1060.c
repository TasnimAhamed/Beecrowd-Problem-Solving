#include<stdio.h>

int main()
{
    int n=6,cnt=0;
    double num;
    while(n--){
        scanf("%lf",&num);
        if(num>0) cnt++;
    }

    printf("%d valores positivos\n",cnt);




    return 0;
}
