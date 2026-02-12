#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    while(scanf("%d",&n) != EOF){
        char ch;
        scanf(" %c",&ch);
        double arr[12][12];
        for(int i=0;i<12;i++){
            for(int j=0;j<12;j++){
                scanf("%lf",&arr[i][j]);
            }
        }

        double sum=0;
        for(int i=0;i<12;i++){
            sum+=arr[i][n];
        }

        if(ch=='S') printf("%.1lf\n",sum);
        else{
            double avg = sum/12.0;
            printf("%.1lf\n",avg);
        }

    }

    return 0;
}


