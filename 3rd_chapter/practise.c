//Write an algorithm and program for array order reversal. Explain with a diagram.
#include <stdio.h>
int main()
{
    int array[]={1,2,3,4,5};
    int i;
    int length=sizeof(array)/sizeof(array[0]);
    printf("array in order: ");
    for(i=0;i<length;i++){ //important to remeber its not i<=length its i<length
        printf("\n");
        printf("%d",array[i]);
    }
    printf("\n");
    printf("array in reverse: ");
    for(i=length-1;i>=0;i--){
        printf("\n");
        printf("%d",array[i]);
    }
    return 0;
}
