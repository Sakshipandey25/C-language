#include<stdio.h>
#define PI 3.14

int main(){
    float radius, area, side, height, breadth, lenght, base ;

    printf("Enter the radius of circle =");
    scanf("%f", &radius);

    area = 2*PI*radius*radius ;
    printf("Area of Circle is = %.2f\n", area);


    printf("Enter the side of the square =");
    scanf("%f", &side);

    area = side*side;
    printf("area of square = %f\n", area);


    printf("Enter the length and breadth od the rectangle =");
    scanf("%f %f", &lenght, &breadth);

    area = lenght*breadth;
    printf("Area of reactangle is = %f\n", area);

    printf("Enter the height and base of the triangle =");
    scanf("%f %f", &height, &base);

    area = 0.5*height*base;
    printf("Area of triangle is = %f", area);
    

    return 0;
}