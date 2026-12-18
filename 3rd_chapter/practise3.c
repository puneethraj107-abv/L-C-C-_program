//Write an algorithm and program for multiplication of two matrices
#include <stdio.h>
int main()
{
    int a[25][25], b[25][25], c[25][25], i, j, k, r, s,m,n;

    printf("Enter the first matrix number of rows and columns: \n");
    scanf("%d%d", &m, &n);

    printf("Enter the second matrix number of rows and columns: \n");
    scanf("%d%d", &r, &s);

    if(n != r)
    {
        printf("\nThe matrices cannot be multiplied");
        return 1;
    }
    else
    {
        //asking for the elements of the arrays
        printf("\nEnter the elements of first matrix\n");
        for(i = 0; i < m; i++)
        {
            for(j = 0; j < n; j++){
                scanf("%d", &a[i][j]);
            }
        }

        printf("\nEnter the elements of second matrix\n");
        for(i = 0; i < r; i++)
        {
            for(j = 0; j < s; j++){
                scanf("%d", &b[i][j]);
            }
        }
        //printing the elements of the first matrix
        printf("\nThe elements of first matrix are");
        for(i = 0; i < m; i++)
        {
            printf("\n");
            for(j = 0; j < n; j++){
                printf("\t%d", a[i][j]);
            }
        }
        //printing the elements of the second matrix
        printf("\nThe elements of second matrix are");
        for(i = 0; i < r; i++)
        {
            printf("\n");
            for(j = 0; j < s; j++){
                printf("\t%d", b[i][j]);
            }
        }
        //engine
        for(i = 0; i < m; i++)
        {
            for(j = 0; j < s; j++)
            {
                c[i][j] = 0;//initializing c to 0

                for(k = 0; k < n; k++){
                    c[i][j] = c[i][j] + a[i][k] * b[k][j];//remember
                }
            }
        }

        printf("\n\nMultiplication of two matrices is");
        for(i = 0; i < m; i++)
        {
            printf("\n");
            for(j = 0; j < s; j++){
                printf("\t%d", c[i][j]);
            }
        }
    }
}
// output: 6 12 18
