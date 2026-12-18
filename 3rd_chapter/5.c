//finding prime factors of an integer
#include <stdio.h>
#include <math.h>

int primeFactors(int num)
{
    int i;

    if(num < 2)
    {
        printf("Enter a number greater than 1");
        return 0;//immediately exits the function
    }

    printf("The prime factors of %d are: ", num);

    while(num % 2 == 0)
    {
        printf("%d, ", 2);
        num = num / 2;
    }

    for(i = 3; i <= sqrt(num); i = i + 2)//we are finding prime factors so i+2
    {
        while(num % i == 0)
        {
            printf("%d, ", i);
            num = num / i;
        }
    }
    //printing the remaining number
    if(num > 2)
    {
        printf("%d", num);
    }

    return 1;
}

int main()
{
    int num;

    printf("Enter the number: ");
    scanf("%d", &num);

    primeFactors(num);

    return 0;
}
