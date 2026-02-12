#include<stdio.h>

int main()
{
    int n,odd[5],even[5],j=0,k=0;
    for(int i=0;i<15;i++){
        scanf("%d",&n);
        if(n&1){
            odd[j++]=n;
        }
        else{
            even[k++]=n;
        }
        if(j==5){
            for(int t=0;t<j;t++){
                printf("impar[%d] = %d\n",t,odd[t]);
            }
            j=0;
        }
        if(k==5){
            for(int t=0;t<k;t++){
                printf("par[%d] = %d\n",t,even[t]);
            }
            k=0;
        }
    }

    for(int t=0;t<j;t++){
        printf("impar[%d] = %d\n",t,odd[t]);
    }
    for(int t=0;t<k;t++){
        printf("par[%d] = %d\n",t,even[t]);
    }



    return 0;
}
