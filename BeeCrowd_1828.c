#include<stdio.h>
#include<string.h>
int main()
{

    int t;
    scanf("%d",&t);
    getchar();

    for(int i=1;i<=t;i++)
    {
        char str1[50],str2[50];
        scanf("%s %s",&str1,&str2);

        printf("Caso #%d: ",i);

        if(strcmp(str1,"tesoura")==0){
            if(strcmp(str2,"tesoura")==0){
                    printf("De novo!\n");
            }
            else{
                if(strcmp(str2,"papel")==0 || strcmp(str2,"lagarto")==0){
                    printf("Bazinga!\n");
                }
                else{
                    printf("Raj trapaceou!\n");
                }
            }
        }
        else if(strcmp(str1,"papel")==0){
            if(strcmp(str2,"papel")==0){
                    printf("De novo!\n");
            }
            else{
                if(strcmp(str2,"pedra")==0 || strcmp(str2,"Spock")==0){
                    printf("Bazinga!\n");
                }
                else{
                    printf("Raj trapaceou!\n");
                }
            }
        }
        else if(strcmp(str1,"pedra")==0){
            if(strcmp(str2,"pedra")==0){
                    printf("De novo!\n");
            }
            else{
                if(strcmp(str2,"lagarto")==0 || strcmp(str2,"tesoura")==0){
                    printf("Bazinga!\n");
                }
                else{
                    printf("Raj trapaceou!\n");
                }
            }
        }
        else if(strcmp(str1,"lagarto")==0){
            if(strcmp(str2,"lagarto")==0){
                    printf("De novo!\n");
            }
            else{
                if(strcmp(str2,"Spock")==0 || strcmp(str2,"papel")==0){
                    printf("Bazinga!\n");
                }
                else{
                    printf("Raj trapaceou!\n");
                }
            }
        }
        else{
            if(strcmp(str2,"Spock")==0){
                    printf("De novo!\n");
            }
            else{
                if(strcmp(str2,"tesoura")==0 || strcmp(str2,"pedra")==0){
                    printf("Bazinga!\n");
                }
                else{
                    printf("Raj trapaceou!\n");
                }
            }
        }
    }

    return 0;
}
