#include<stdio.h>

int main()
{
    int t,n;
    scanf("%d",&t);
    int two_multiples,three_multiples,four_multiples,five_multiples;
    two_multiples=three_multiples=four_multiples=five_multiples = 0 ;
    while(t--){
        scanf("%d",&n);
        if(n%2==0) two_multiples++;
        if(n%3==0) three_multiples++;
        if(n%4==0) four_multiples++;
        if(n%5==0) five_multiples++;
    }
    printf("%d Multiplo(s) de 2\n",two_multiples);
    printf("%d Multiplo(s) de 3\n",three_multiples);
    printf("%d Multiplo(s) de 4\n",four_multiples);
    printf("%d Multiplo(s) de 5\n",five_multiples);


    return 0;
}
