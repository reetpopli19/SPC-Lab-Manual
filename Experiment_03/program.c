#include <stdio.h>
#define PI 3.14
int main() {
 float radius, area;
// Accept radius from user
printf("Enter the radius: ");
scanf("%f", &radius);
// Calculate area using PI macro
area = PI * radius * radius;
printf("Area of circle = %.2f\n", area);
return 0;
}
