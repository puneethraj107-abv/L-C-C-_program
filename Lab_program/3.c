#include<stdio.h>
int main()
{
int num,count=0,i;

printf("\n enter a number \n");
scanf("%d",&num);
for(i=1;i<=num;i++)
{
if(num%i==0)
    count++;
}
if(count==2)
    printf("\n %d is a prime number\n",num);
else
    printf("\n %d is not a prime number\n",num);
return 0;
}
