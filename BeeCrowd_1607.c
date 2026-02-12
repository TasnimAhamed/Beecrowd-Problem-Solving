#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    getchar();

    while(n--){
        char str1[10005],str2[10005];
        scanf("%s %s",&str1,&str2);

        int len = strlen(str1);
        int cnt=0;

        for(int i=0;i<len;i++){
            if(str1[i]>str2[i]) cnt+=str2[i]-str1[i]+26;
            else{
                cnt+=str2[i]-str1[i];
            }
        }

        printf("%d\n",cnt);
    }


    return 0;
}
