
#include <stdio.h>

int adder(int a, int b)
{
    return a + b;
}

int main()
{
    int result;

    result = adder(5, 3);

    printf("Sum = %d", result);

    return 0;
}
