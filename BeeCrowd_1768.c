#include<stdio.h>

int main()
{
    int n;
    while(scanf("%d",&n) != EOF){
        for(int i=1;i<=n;i+=2){
            int gap = (n - i)/2;
            for(int j=1;j<=gap;j++){
                printf(" ");
            }
            for(int k=1;k<=i;k++){
                printf("*");
            }
            printf("\n");
        }
        int gap = (n-1)/2;
        for(int j=1;j<=gap;j++){
            printf(" ");
        }
        printf("*\n");
        gap = (n-3)/2;
        for(int j=1;j<=gap;j++){
            printf(" ");
        }
        printf("***\n\n");
    }


    return 0;
}
