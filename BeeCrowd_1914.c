#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--)
    {
        char name1[101],name2[101],even[101],odd[101];
        scanf("%s %s %s %s",&name1,&even,&name2,&odd);
        long long int a,b;
        scanf("%lld %lld",&a,&b);

        if((a+b)%2==0){
            if(strcmp(even,"PAR")==0){
                printf("%s\n",name1);
            }
            else{
                printf("%s\n",name2);
            }
        }
        else{
            if(strcmp(even,"IMPAR")==0){
                printf("%s\n",name1);
            }
            else{
                printf("%s\n",name2);
            }
        }
    }

    return 0;
}
