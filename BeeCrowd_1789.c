#include<stdio.h>

int main()
{
    int n;
    while(scanf("%d",&n) != EOF){
        int arr[n+5];
        for(int i=0;i<n;i++) scanf("%d",&arr[i]);

        int mx=1,lvl=1;

        for(int i=0;i<n;i++){
            if(arr[i]>=20) lvl=3;
            else if(arr[i]>=10) lvl=2;

            if(lvl>mx) mx=lvl;
        }
        printf("%d\n",mx);
    }


    return 0;
}
