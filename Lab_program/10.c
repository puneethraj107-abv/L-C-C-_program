//To generate Fibonacci Series
#include<stdio.h>
#include<conio.h>
int main()
{
int NXT,F=0,S=1;
int i,n;
printf("\n Enter series limit:");
scanf("%d",&n);
printf("\n ******FIBONACCI SERIES*****\n");
printf("%d\t%d",F,S);
for(i=3;i<=n;i++)
{
NXT=F+S;
printf("\t %d",NXT);
F=S;
S=NXT;
}
getch();
}
