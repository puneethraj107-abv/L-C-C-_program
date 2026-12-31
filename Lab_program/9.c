//To find the factorial of a number
#include<stdio.h>
#include<conio.h>
int main()
{
int num,i;
long int fact=1;
printf("\n Enter a number:");
scanf("%d",&num);
for(i=1;i<=num;i++)
{
fact=fact*i;
}
printf("\n Factorial of %d=%ld",num,fact);
getch();
}
