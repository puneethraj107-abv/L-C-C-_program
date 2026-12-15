//To remove duplicates from an "ordered" array
#include <stdio.h>
int remove_duplicates(int array[],int size)
{
    if(size==0||size==1){
        return size;
    }
    int temp[size];
    int j=0;
    int i;
    for(i=0;i<size-1;i++){        //size-1 not size
        if(array[i]!=array[i+1]){
            temp[j++]=array[i];
        }
    }
    temp[j++]=array[size-1];
    for(i=0;i<j;i++){     //remember to add j not size
        array[i]=temp[i];
    }
    return j;
}
int main()
{
    int array[100];
    int i;
    int size;
    printf("enter the total number of elements in the array: ");
    scanf("%d",&size);
    printf("enter the elements of the array: \n");
    for(i=0;i<size;i++){
        scanf("%d",&array[i]);
    }
    size=remove_duplicates(array,size);
    printf("array after removing duplicate elements: \n");
    for(i=0;i<size;i++){
        printf("%d",array[i]);
    }
}
