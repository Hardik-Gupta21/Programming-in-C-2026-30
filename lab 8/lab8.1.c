#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
float radius, area, perimeter;
    
    // Read the radius input
    scanf("%f", &radius);
    
    // Call the function passing radius by value and pointers for area and perimeter
    area_peri(radius, &area, &perimeter);
    
    // Print results formatted to 2 decimal places
    printf("%.2f\n", area);
    printf("%.2f\n", perimeter);
    
    return 0;
}

void area_peri(float r, float *a, float *p   ) {
*a = 3.14 * r * r;
 *p = 2 * 3.14 * r;
}