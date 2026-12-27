//Program to check for a palindrome
#include <stdio.h>
int main()
{
    int rev=0,rem=0;
    int num,orgnum;
    printf("Enter the number: ");
    scanf("%d",&num);
    orgnum=num;
    while(num>0){
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    }
    printf("\nThe original number is %d",orgnum);
    printf("\nThe reverse of it is %d",rev);
    if(rev==orgnum){
        printf("\nThe number is a palindrome");
    } else {
    printf("\nThe number is not a palindrome");
    }
    return 0;
}
