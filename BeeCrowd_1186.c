#include<stdio.h>

int main()
{
    char ch;
    scanf("%c",&ch);
    double arr[12][12];
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            scanf("%lf",&arr[i][j]);
        }
    }
    double sum=0;
    for(int i=1;i<=11;i++){
        for(int j=11;j>=11-i+1;j--){
            sum+=arr[i][j];
        }
    }

    if(ch=='S') printf("%.1lf\n",sum);
    else printf("%.1lf\n",sum/66.0);


    return 0;
}

