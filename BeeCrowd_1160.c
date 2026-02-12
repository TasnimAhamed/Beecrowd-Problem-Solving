#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int pa,pb;
        double a,b;
        scanf("%d %d %lf %lf",&pa,&pb,&a,&b);

        int cnt=0;

        while(pa<=pb && cnt<=100){
            pa = pa + (pa*a)/100.00;
            pb = pb + (pb*b)/100.0;
            cnt++;
        }

        if(cnt<=100) printf("%d anos.\n",cnt);
        else printf("Mais de 1 seculo.\n");
    }


    return 0;
}
