#include <stdio.h>
#include <math.h>
void primeFactors(int num){
    int i;
    printf("The prime factors of the %d are ",num);
    while(num%2==0){
        printf("%d, ",2);
        num=num/2;
    }

    for(i=3;i<=sqrt(num);i=i+2){
        while(num%i==0){
        printf("%d, ",i);
        num=num/i;
        }
    }
    if(num>2){
        printf("%d, ",i);
    }
}

int main(){
    int num;
    printf("Enter the prime number: ");
    scanf("%d",& num);
    primeFactors(num);
    return 0;
}
