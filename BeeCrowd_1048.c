#include<stdio.h>

int main()
{
    char ch ='%';
    double salary;
    scanf("%lf",&salary);

    if(salary>=0 && salary<=400){
        double new_salary = salary * 0.15;
        double total_salary = new_salary + salary;

        printf("Novo salario: %.2lf\n",total_salary);
        printf("Reajuste ganho: %.2lf\n",new_salary);
        printf("Em percentual: 15 %c\n",ch);
    }
    else if(salary > 400 && salary <=800){
        double new_salary = salary * 0.12;
        double total_salary = new_salary + salary;

        printf("Novo salario: %.2lf\n",total_salary);
        printf("Reajuste ganho: %.2lf\n",new_salary);
        printf("Em percentual: 12 %c\n",ch);
    }
    else if(salary > 800 && salary <= 1200){
        double new_salary = salary * 0.10;
        double total_salary = new_salary + salary;

        printf("Novo salario: %.2lf\n",total_salary);
        printf("Reajuste ganho: %.2lf\n",new_salary);
        printf("Em percentual: 10 %c\n",ch);
    }
    else if(salary > 1200 && salary <= 2000){
        double new_salary = salary * 0.07;
        double total_salary = new_salary + salary;

        printf("Novo salario: %.2lf\n",total_salary);
        printf("Reajuste ganho: %.2lf\n",new_salary);
        printf("Em percentual: 7 %c\n",ch);
    }
    else{
        double new_salary = salary * 0.04;
        double total_salary = new_salary + salary;

        printf("Novo salario: %.2lf\n",total_salary);
        printf("Reajuste ganho: %.2lf\n",new_salary);
        printf("Em percentual: 4 %c\n",ch);
    }


    return 0;
}
