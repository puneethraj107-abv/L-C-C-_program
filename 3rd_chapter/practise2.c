//Write an algorithm and program for removal of duplicates from an ordered array.
#include <stdio.h>
int remove_duplicates(int size, int array[])
{
    int i;
    int j = 0;
    int temp[size];

    for(i = 0; i < size; i++)
    {
        if(i == size - 1 || array[i] != array[i+1])
        {
            temp[j++] = array[i];
        }
    }

    // Copying temp[] back into array[]
    for(i = 0; i < j; i++)
    {
        array[i] = temp[i];
    }

    return j;
}

int main()
{
    int array[100];
    int size, i;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    printf("Enter the elements of the array: ");

    for(i = 0; i < size; i++)
    {
        scanf("%d", &array[i]);
    }

    size = remove_duplicates(size, array);

    printf("Array after removing duplicates:\n");

    for(i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}
