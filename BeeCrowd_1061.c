#include<stdio.h>

int main()
{

    char day1[1005],day2[1005];
    int day1_no,day2_no;
    int hour1,min1,second1,hour2,min2,second2;
    scanf("%s %d",&day1,&day1_no);
    scanf("%d : %d : %d",&hour1,&min1,&second1);
    scanf("%s %d",&day2,&day2_no);
    scanf("%d : %d : %d",&hour2,&min2,&second2);

    int day = day2_no - day1_no;
    int hour = hour2 - hour1;
    int min = min2 - min1;
    int second = second2 - second1;
    if(second<0){
         second +=60;
         --min;
    }
    if(min < 0){
        min +=60;
        --hour;
    }
    if(hour <0){
        hour += 24;
        --day;
    }

    printf("%d dia(s)\n",day);
    printf("%d hora(s)\n",hour);
    printf("%d minuto(s)\n",min);
    printf("%d segundo(s)\n",second);


    return 0;
}
