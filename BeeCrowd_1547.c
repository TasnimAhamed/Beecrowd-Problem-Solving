#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n,s_number,score;
        scanf("%d %d",&n,&s_number);
        int differ = 100000, pos=-1;;
        for(int i=1;i<=n;i++){
            scanf("%d",&score);
            int new_differ = abs(s_number - score);
            if(new_differ<differ){
                differ = new_differ;
                pos=i;
            }
            //printf("Pos - %d\n",pos);
        }
        printf("%d\n",pos);
    }


    return 0;
}
