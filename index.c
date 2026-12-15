#include <stdio.h>
// Function to remove duplicate elements
int remove_duplicate_elements(int array[], int size)
{
    if (size == 0 || size == 1)
    {
        return size;
    }

    int temp[size];
    int j = 0;
    int i;

    // Compare adjacent elements
    for (i = 0; i < size-1 ; i++)
    {
        if (array[i] != array[i + 1])
        {
            temp[j++] = array[i];
        }
    }
    //adding the last element
    temp[j++] = array[size - 1];

    // Copy unique elements back to original array
    for (i = 0; i < j; i++)
    {
        array[i] = temp[i];
    }

    return j;
}

int main()
{
    int size;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    if (size < 1)
    {
        printf("Invalid array size.");
        return 1;
    }

    int array[size];

    printf("Enter %d sorted elements: ", size);

    for (i = 0; i < size; i++)
    {
        scanf("%d", &array[i]);
    }

    // Remove duplicates and update array size
    size = remove_duplicate_elements(array, size);

    printf("Array after removing duplicates: ");

    for (i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}
