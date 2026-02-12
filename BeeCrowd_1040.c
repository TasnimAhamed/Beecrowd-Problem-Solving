#include<stdio.h>

int main()
{
    double n1,n2,n3,n4;
    scanf("%lf %lf %lf %lf",&n1,&n2,&n3,&n4);
    double avg = (n1 * 2 +  n2 * 3 + n3 * 4 + n4 *1)/ (2+3+4+1);

    if(avg>=7.0){
        printf("Media: %.1lf\n",avg);
        printf("Aluno aprovado.\n");
    }
    else if(avg<5.0){
        printf("Media: %.1lf\n",avg);
        printf("Aluno reprovado.\n");
    }
    else{
        double new_grade;
        scanf("%lf",&new_grade);
        printf("Media: %.1lf\n",avg);
        printf("Aluno em exame.\n");
        printf("Nota do exame: %.1lf\n",new_grade);
        double final_media = (avg + new_grade)/2.0;
        if(final_media>=5.0){
            printf("Aluno aprovado.\n");
        }
        else{
            printf("Aluno reprovado.\n");
        }
        printf("Media final: %.1lf\n",final_media);
    }


    return 0;
}
