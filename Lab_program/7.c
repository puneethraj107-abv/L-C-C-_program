// To read marks scored by n students and find the average of mark
#include <stdio.h>
int main()
{
    int n,i,marks[10];//declaring the array is the most important part
    float average=0.0,sum=0.0;
    printf("enter the students count(n): ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("\nenter %dth student's marks: ",i+1);
        scanf("%d",&marks[i]);
        sum=sum+marks[i];
    }
    average=sum/n;
    printf("\nAverage of the marks: %0.2f",average);
    printf("\nTotal sum: %0.2f",sum);
    return 0;
}
