//To read the numbers from keyboard continuously till the user presses 999 and to find the sum of only positive numbers.
#include <stdio.h>
int main()
{
    int num,sum=0;

    do{
        printf("Enter a +ve number (to be added to the sum) ");
        scanf("%d",&num);
        if (num>0 && num!=999) {
            sum=sum+num;
        }

    }while(num!=999);
    printf("The total sum is equal to, %d",sum);
    return 0;
}
