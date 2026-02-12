#include<stdio.h>
long long int get_power_of_two(int n){
    if(n==0) return 1;
    int cnt=1;
    for(int i=1;i<=n;i++) cnt*=2;
    return cnt;
}
int main()
{

    int n;
    while(scanf("%d",&n)&& n!=0){
        for(int i=1;i<=n;i++){
            long long int cnt=get_power_of_two(i-1);
            for(int j=1;j<=n;j++){
                if(n==1) printf("%lld",cnt);
                else if(n==2){
                    if(j==1) printf("%lld",cnt);
                    else printf(" %lld",cnt);
                }
                else if(n==3 || n==4){
                    if(j==1) printf(" %lld",cnt);
                    else printf("%3lld",cnt);
                }
                else if(n==5){
                    if(j==1) printf("%3lld",cnt);
                    else printf("%4lld",cnt);
                }
                else if(n==6 || n==7){
                    if(j==1) printf("%4lld",cnt);
                    else printf("%5lld",cnt);
                }
                else if(n==8 || n==9){
                    if(j==1) printf("%5lld",cnt);
                    else printf("%6lld",cnt);
                }
                else if(n==10){
                    if(j==1) printf("%6lld",cnt);
                    else printf("%7lld",cnt);
                }
                else if(n==11 || n==12){
                    if(j==1) printf("%7lld",cnt);
                    else printf("%8lld",cnt);
                }
                else if(n==13 || n==14){
                    if(j==1) printf("%8lld",cnt);
                    else printf("%9lld",cnt);
                }
                else if(n==15){
                    if(j==1) printf("%9lld",cnt);
                    else printf("%10lld",cnt);
                }
                cnt*=2;

            }
            printf("\n");
        }
        printf("\n");
    }


    return 0;
}
