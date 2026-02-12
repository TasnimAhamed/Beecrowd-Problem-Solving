#include<stdio.h>

int main()
{
    int employee_no,working_hour;
    float salary_per_hour;
    scanf("%d %d %f",&employee_no,&working_hour,&salary_per_hour);

    float total_salary = working_hour * salary_per_hour;

    printf("NUMBER = %d\n",employee_no);
    printf("SALARY = U$ %.2f\n",total_salary);



    return 0;
}
