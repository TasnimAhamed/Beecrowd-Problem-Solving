#include<stdio.h>

int main()
{
    char name[105];
    scanf("%s",&name);

//  printf("Name = %s\n",name);


    double fixed_salary,sold_in_month;

    scanf("%lf %lf",&fixed_salary,&sold_in_month);

    double total_salary = fixed_salary + sold_in_month*0.15;

    printf("TOTAL = R$ %.2f\n",total_salary);



    return 0;
}

