#include<stdio.h>
#include<string.h>
int main()
{
    char str[1005];
    scanf("%s",&str);

    char *word = strtok(str,".-");

    while(word!=NULL){
        printf("%s\n",word);
        word= strtok(NULL,".-");
    }
    return 0;
}
