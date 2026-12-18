// Explain how to compute the prime factors of an integer with algorithm, flowchart and program.
#include <stdio.h>
#include <math.h>
int primeFactors(int num)
{
    int i;
    if(num<2){
        printf("try again using numbers above 2.");
        return 0;
    }
    printf("Factors of a number are, \n");
    while(num%2==0){
        printf("2\n");
        num=num/2;
    }
    for(i=3;i<=sqrt(num);i=i+2){
        while(num%i==0){
            printf("%d\n",i);
            num=num/i;
        }
    }
    if(num>2){
        printf("%d",num);
    }
    return 1;
}
int main()
{
    int num;
    printf("Enter the integer you want to find primefactors of: ");
    scanf("%d",&num);
    primeFactors(num);
    return 0;
}
