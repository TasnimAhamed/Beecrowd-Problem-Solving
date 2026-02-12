#include<stdio.h>
#define PI 3.1415
int main()
{
    int r,gas,res;
    scanf("%d %d",&r,&gas);

    res = gas / ((4.0/3)*PI*r*r*r);

    printf("%d\n",res);

    return 0;
}
