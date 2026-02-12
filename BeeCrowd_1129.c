#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n;
    while(true){
        scanf("%d",&n);
        if(n==0) break;
        int tmp = n;
        while(tmp--){
            int arr[5];
            int cnt=0,pos=10;
            for(int i=0;i<5;i++){
                scanf("%d",&arr[i]);
                if(arr[i]<=127){
                    cnt++;
                    if(pos>i){
                        pos=i;
                    }
                }
            }

            if(cnt == 1) {
                if(pos == 0) printf("A\n");
                else if(pos == 0) printf("A\n");
                else if(pos == 1) printf("B\n");
                else if(pos == 2) printf("C\n");
                else if(pos == 3) printf("D\n");
                else printf("E\n");
            }
            else{
                printf("*\n");
            }
        }

    }


    return 0;
}
