#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int a,b;
        scanf("%d %d",&a,&b);
        if(b==0){
            printf("divisao impossivel\n");
        }
        else{
            float res = a/(b*1.0);

            printf("%.1f\n",res);
        }


    }



    return 0;
}
