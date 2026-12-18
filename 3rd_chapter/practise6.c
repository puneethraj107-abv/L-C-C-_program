//Write an algorithm, flowchart and program to find the maximum number in a set of numbers.
#include <stdio.h>
int main()
{
    int maximum,loction=1,size,c,array[100];
    printf("enter the total elements in the array: ");
    scanf("%d",&size);
    if(size<1 || size>100){
        printf("invalid input enter b/w the range 1 to 100");
        return 1;
    }
    printf("enter the elements of the array: ");
    for(c=0;c<size;c++){
        scanf("%d",&array[c]);
    }
    maximum=array[0];
    for(c=1;c<size;c++){
        if(array[c]>maximum){
            maximum=array[c];
            loction=c+1;
        }
    }
    printf("The maximum element in the array is %d and its location is %d",maximum,loction);
    return 0;
}
