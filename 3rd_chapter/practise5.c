//Explain array counting with an algorithm and program. Count how many times a given number occurs in an array.
#include <stdio.h>
int main()
{
    int m,n,i;
    int array[101];
    //initialize all elements to zero
    for(i=0;i<=100;i++)
    {
        array[i]=0;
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
            array[m]+=1;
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
        if(array[i]!=0)
        {
            printf("\n %d \t %d \n",i,array[i]);
        }
    }
    return 0;
}
