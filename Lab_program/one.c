#include <stdio.h>
int main()
{
    int radius;
    float PI=3.14,area,circumference;
    printf("\n Enter the radius of the circle: ");
    scanf("%d",&radius);
    area=PI*radius*radius;
    circumference=2*PI*radius;
    printf("\n area of the circle is %f",area);
    printf("\n circumference of the circle is %f",circumference);
    return 0;
}
