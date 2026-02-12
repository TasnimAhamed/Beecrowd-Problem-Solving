#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--){
        int n;
        scanf("%d",&n);

        if(n==0){
            printf("NULL\n");
        }
        else{
            if(n<0){
                n*=-1;
                if(n%2){
                    printf("ODD NEGATIVE\n");
                }
                else{
                    printf("EVEN NEGATIVE\n");
                }
            }
            else{
                if(n%2){
                    printf("ODD POSITIVE\n");
                }
                else{
                    printf("EVEN POSITIVE\n");
                }
            }
        }
    }


    return 0;
}
