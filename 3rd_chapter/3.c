//Program to find the Kth smallest element
#include <stdio.h>
int main()
{
    int array[]={7,1,25,56,48};
    int length=sizeof(array)/sizeof(array[0]);
    int k,i,j,temp;
    printf("Enter the kth smallest element you want to find: ");
    scanf("%d",&k);
    //sorting the elements in ascending order
    for(i=0;i<length-1;i++){
        for(j=i+1;j<length;j++){
            if(array[i]>array[j]){
                temp=array[i];
                array[i]=array[j];
                array[j]=temp;
            }
        }
    }
    if(k<=length && k>=1){
        printf("%d is the %d th smallest element in the array.",array[k-1],k);
        //printf("%dth smallest element: %d\n", k, array[k - 1]);
    }
    else
    {
        printf("invalid number");
    }
    return 0;
}
