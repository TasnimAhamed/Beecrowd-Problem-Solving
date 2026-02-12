#include<stdio.h>

int main()
{
    double salary;
    scanf("%lf",&salary);

    int hundred = salary / 100;
    salary = salary - hundred*100;
    int fifty = salary / 50;
    salary = salary - fifty * 50;
    int twenty = salary / 20;
    salary = salary - twenty * 20;
    int ten = salary / 10;
    salary = salary - ten * 10;
    int five = salary / 5;
    salary = salary - five * 5;
    int two = salary / 2;
    salary = salary - two *2;

    printf("NOTAS:\n");
    printf("%d nota(s) de R$ 100.00\n",hundred);
    printf("%d nota(s) de R$ 50.00\n",fifty);
    printf("%d nota(s) de R$ 20.00\n",twenty);
    printf("%d nota(s) de R$ 10.00\n",ten);
    printf("%d nota(s) de R$ 5.00\n",five);
    printf("%d nota(s) de R$ 2.00\n",two);

    int one = salary / 1;
    salary = salary - one * 1;

    int fifty_paisa = salary / 0.50;
    salary = salary - fifty_paisa * 0.50;
    int twenty_five_paisa = salary / 0.25;
    salary = salary - twenty_five_paisa * 0.25;
    int ten_paisa = salary / 0.10;
    salary = salary - ten_paisa*0.10;
    int five_paisa = salary / 0.05;
    salary = salary - five_paisa * 0.05;
    int one_paisa = salary / 0.01;

    printf("MOEDAS:\n");
    printf("%d moeda(s) de R$ 1.00\n",one);
    printf("%d moeda(s) de R$ 0.50\n",fifty_paisa);
    printf("%d moeda(s) de R$ 0.25\n",twenty_five_paisa);
    printf("%d moeda(s) de R$ 0.10\n",ten_paisa);
    printf("%d moeda(s) de R$ 0.05\n",five_paisa);
    printf("%d moeda(s) de R$ 0.01\n",one_paisa);



    return 0;
}
