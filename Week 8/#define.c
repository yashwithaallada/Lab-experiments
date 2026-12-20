#include <stdio.h>
#define PI 3.14
#define AREA(r) (PI*r*r)
#define PERIMETER(l,b) (2*(l+b))
int main()
{
float radius,length,breadth;
printf("Enter the radius of circle: ");
scanf("%f",&radius);
printf("Enter length and breadth of rectangle: ");
scanf("%f%f",&length,&breadth);
printf("\nArea of circle = %.2f",AREA(radius));
printf("\nPerimeter of rectangle = %.2f",PERIMETER(length,breadth));
return 0;
}
