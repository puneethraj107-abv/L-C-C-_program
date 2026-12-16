//array counting / histogram
#include <stdio.h>
int main()
{
    int m,n,i;
    int a[101];
    //initialize all elements to zero
    for(i=0;i<=100;i++)
    {
        a[i]=0;
    }

    printf("enter the number of students ");
    scanf("%d",&n);
    printf(" enter %d students marks\n",n);

    //accept all the values
    for(i=1;i<=n;i++)
    {
        scanf("%d",&m);
        if(m>=0 && m<=100)
        {
            a[m]+=1;
        }
        else {
            printf("invalid input! enter numbers between 0 to 100");
            i--;

        }
    }
    //displaying marks and their frequenices
    printf("\n Marks \t Frequency \n");
    for(i=0;i<=100;i++)
    {
        if(a[i]!=0)
        {
            printf("\n %d \t %d \n",i,a[i]);
        }
    }
    return 0;
}
