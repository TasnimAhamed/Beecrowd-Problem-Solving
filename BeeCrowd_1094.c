#include<stdio.h>


int main()
{
    int t,c,r,s,total;
    c=r=s=total=0;
    scanf("%d",&t);
    while(t--){
        int n;
        char ch;
        scanf("%d %c",&n,&ch);
        total+=n;
        if(ch == 'C') c+=n;
        else if(ch =='R') r+=n;
        else if(ch == 'S') s+=n;
    }

    printf("Total: %d cobaias\n",total);
    printf("Total de coelhos: %d\n",c);
    printf("Total de ratos: %d\n",r);
    printf("Total de sapos: %d\n",s);
    double c_percent = (c*100.0)/total;
    double r_percent = (r*100.0)/total;
    double s_percent = (s*100.0)/total;
    char ch='%';
    printf("Percentual de coelhos: %.2lf %c\n",c_percent,ch);
    printf("Percentual de ratos: %.2lf %c\n",r_percent,ch);
    printf("Percentual de sapos: %.2lf %c\n",s_percent,ch);



    return 0;
}
