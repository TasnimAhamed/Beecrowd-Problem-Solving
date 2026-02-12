#include<stdio.h>

int main()
{
    char str[15];
    int res=0,cnt=0;
    while(cnt!=3){
        gets(str);
        if(str[0]=='c'){
            printf("%d\n",res);
            cnt++;
            res=0;
        }
        else{
            if(str[0]=='-' && str[1]=='-' && str[2]=='*'){
                res+=1;
            }
            else if(str[0]=='-' && str[1]=='*' && str[2]=='-')
            {
                res+=2;
            }
            else if(str[0]=='-' && str[1]=='*' && str[2]=='*'){
                res+=3;
            }
            else if(str[0]=='*' && str[1]=='-' && str[2]=='-'){
                res+=4;
            }
            else if(str[0]=='*' && str[1]=='-' && str[2]=='*'){
                res+=5;
            }
            else if(str[0]=='*' && str[1]=='*' && str[2]=='-'){
                res+=6;
            }
            else{
                res+=7;
            }
        }

    }


    return 0;
}
