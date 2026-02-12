#include<stdio.h>

int main()
{
    int t;
    scanf("%d",&t);

    while(t--)
    {
        char str[1001];
        int force;
        scanf("%s %d",&str,&force);

        if(strcmp(str,"Thor")==0){
            printf("Y\n");
        }
        else{
            printf("N\n");
        }
    }


    return 0;
}
