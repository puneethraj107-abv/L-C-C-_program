//To remove duplicate elements from an array
#include <stdio.h>
int main()
{
    int a[100], n, i, j, k;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    //accepting the array elements
    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    //engine
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                //When a duplicate is found, the elements after it are shifted one position to the left, overwriting the duplicate.
                for(k = j; k < n - 1; k++)
                {
                    a[k] = a[k + 1];
                }
                n--;
                j--;
            }
        }
    }
    //printing the array elements
    printf("Array after removing duplicates:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
