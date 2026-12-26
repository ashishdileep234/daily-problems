#include<stdio.h>

float peri(float,float);
float area(float,float);

int main(){
	float x,y=3.14,z,w;
	printf("Enter the radius of the circle: ");
	scanf("%f", &x);
	z=peri(x,y);
	w=area(x,y);
	printf("The circumference of the circle is: %f",z);
	printf("\nThe area of the circle is: %f",w);
	return 0;
}
float peri(float a, float b){
	return 2*a*b;
}
float area(float a, float b){
	return b*a*a;
}