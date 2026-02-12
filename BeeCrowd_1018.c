#include<stdio.h>

int main()
{
    int money;
    scanf("%d",&money);
    int temp = money;
    int hundred = money / 100;
    money%=100;
    int fifty = money /50;
    money%=50;
    int twenty = money /20;
    money%=20;
    int ten = money / 10;
    money%=10;
    int five = money /5;
    money %=5;
    int two = money / 2;
    money %= 2;
    printf("%d\n",temp);
    printf( "%d nota(s) de R$ 100,00\n",hundred);
    printf( "%d nota(s) de R$ 50,00\n",fifty);
    printf( "%d nota(s) de R$ 20,00\n",twenty);
    printf( "%d nota(s) de R$ 10,00\n",ten);
    printf( "%d nota(s) de R$ 5,00\n",five);
    printf( "%d nota(s) de R$ 2,00\n",two);
    printf( "%d nota(s) de R$ 1,00\n",money);


    return 0;
}
