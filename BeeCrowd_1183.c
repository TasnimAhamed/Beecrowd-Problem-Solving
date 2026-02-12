#include<stdio.h>

int main()
{
    char ch;
    scanf("%c",&ch);
    double arr[12][12];
    for(int i=0;i<=11;i++){
        for(int j=0;j<=11;j++){
            scanf("%lf",&arr[i][j]);
        }
    }
    double sum=0;
    int p=1;
    for(int i=0;i<=11;i++){
        for(int j=p;j<=11;j++){
            sum+=arr[i][j];
        }
        p++;
    }

    if(ch == 'S') printf("%.1lf\n",sum);
    else{
        printf("%.1lf\n",sum/66.0);
    }

    return 0;
}

