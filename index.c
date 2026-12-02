#include <stdio.h>
int main()
{
    int n, m, i;
    int a[101];

    // Initialize all array elements to zero
    for (i = 0; i <= 100; i++)
    {
        a[i] = 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("\nEnter %d students marks:\n", n);

    // Count the frequency of each mark
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &m);

        if (m >= 0 && m <= 100)
        {
            a[m] = a[m] + 1;
        }
        else
        {
            printf("Invalid marks! Enter marks between 0 and 100.\n");
            i--;
        }
    }

    // Display marks and their frequencies
    printf("\nMarks\tFrequency\n");

    for (i = 0; i <= 100; i++)
    {
        if (a[i] != 0)
        {
            printf("%3d\t%3d\n", i, a[i]);
        }
    }

    return 0;
}
