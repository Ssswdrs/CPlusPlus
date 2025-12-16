#include<stdio.h>
const double PI = 3.1416;
//6409682884
//Saksorn Sawatdeeraksa
int main(){
	int a,b,c;
	char shape;
	double height,width,length,radius;
	printf("Enter the shape type (a.rectangle, b.circle, c.cylinder): ");
	scanf("%c", &shape);
	switch (shape){
	case 'a' :
		printf("\nEnter the length of the rectangle: ");
		scanf("%lf",&length);
		printf("Enter the width of the rectangle: ");
		scanf("%lf",&width);
		printf("\nPerimeter of the rectangle = %.0lf\n",(length*2)+(width*2));
		printf("Area of the rectangle = %.0lf", length*width);
		break;
	case 'b' :
		printf("\nEnter the radius of the circle: ");
		scanf("%lf",&radius);
		printf("\nArea of the circle = %.3f\n",PI*radius*radius);
		printf("Circumference of the circle: %0.4f",2*radius*PI);
		break;
	case 'c' :
		printf("\nEnter the height of the cylinder: ");
		scanf("%lf",&height);
		printf("\nEnter the radius of the base of the cylinder: ");
		scanf("%lf",&radius);
		printf("\nVolume of the cylinder = %0.2f\n",PI*radius*radius*height);
		printf("Surface area of the cylinder: %.2f",PI*radius*radius*2+(2*PI*radius*height));
	    break;
   }
}
