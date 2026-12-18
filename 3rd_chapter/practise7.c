//Write an algorithm to find the k-th smallest element of an array. Explain with an example.
#include <stdio.h>
int main()
{
    int array[] = {25, 11, 7, 75, 56};
    int length = sizeof(array) / sizeof(array[0]);
    int k,i,j,temp;

    printf("enter the Kth smallest element you want to find: ");
    scanf("%d",&k);
    // Sort the array in ascending order
    for ( i = 0; i < length - 1; i++)
    {
        for ( j = i + 1; j < length; j++)
        {
            if (array[i] > array[j])
            {
                 temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }

    if (k >= 1 && k <= length)
    {
        printf("%dth smallest element: %d\n", k, array[k - 1]);
    }
    else
    {
        printf("Invalid value of K\n");
    }

    return 0;
}
