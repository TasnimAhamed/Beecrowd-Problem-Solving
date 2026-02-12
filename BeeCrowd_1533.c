






































































































































#include<stdio.h>
#include<stdbool.h>
#include <limits.h>
int main()
{
    int n;
    while(true){
        scanf("%d",&n);
        if(n==0) break;
        int arr[n+5],arr_copy[n+5];
        int max1, max2,max1Cnt,max2Cnt;
        max1 = max2 = INT_MIN;
        max1Cnt=max2Cnt=-1;

        for(int i=0; i<n; i++)
        {
            scanf("%d",&arr[i]);
            if(arr[i] > max1)
            {
                max2 = max1;
                max2Cnt=max1Cnt;
                max1 = arr[i];
                max1Cnt=i;
            }
            else if(arr[i] > max2 && arr[i] < max1)
            {
                max2 = arr[i];
                max2Cnt=i;
            }
        }
        printf("%d\n",max2Cnt+1);
    }


    return 0;
}
gfhkkuuuiiiiiiu
