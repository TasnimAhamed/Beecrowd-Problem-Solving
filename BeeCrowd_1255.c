#include <ctype.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);
    getchar();
    while(t--){
        char str[300];
        gets(str);
        int arr[26] = {0}, mx = -1;

        for(int i = 0; str[i]!= '\0'; i++){
            if(tolower(str[i]) >= 'a' && tolower(str[i]) <= 'z'){
                arr[tolower(str[i])-'a']++;
            }
        }

        for(int i = 0; i < 26; i++){
            mx = arr[i] > mx ? arr[i] : mx;
        }

        for(int i = 0; i < 26; i++){
            if(mx == arr[i]){
                printf("%c", i+'a');
            }
        }
        printf("\n");
    }


    return 0;
}
