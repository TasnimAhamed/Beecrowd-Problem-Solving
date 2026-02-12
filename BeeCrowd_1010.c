#include<stdio.h>

int main()
{

    int product_code1,product_code2,product_quantity1,product_quantity2;
    float product_price1,product_price2;

    scanf("%d %d %f",&product_code1,&product_quantity1,&product_price1);
    scanf("%d %d %f",&product_code2,&product_quantity2,&product_price2);

    float total_cost = product_quantity1 * product_price1 + product_quantity2 * product_price2;

    printf("VALOR A PAGAR: R$ %.2f\n",total_cost);


    return 0;
}
