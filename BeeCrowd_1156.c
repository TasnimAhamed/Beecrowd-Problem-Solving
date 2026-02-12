#include<stdio.h>

int main()
{
    int cnt=1;
    double sum=0;
    for(int i=1;i<=39;i+=2)
    {
        sum+=i/(cnt*1.0);
        cnt*=2;
    }

    printf("%.2lf\n",sum);


    return 0;
}

