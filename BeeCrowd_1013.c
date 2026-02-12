#include<stdio.h>\


int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);

    int mxAB = (a+b+abs(a-b))/2;
    int mx = (mxAB+c+abs(mxAB-c))/2;

    printf("%d eh o maior\n",mx);


    return 0;
}
