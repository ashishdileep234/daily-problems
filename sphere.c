#include<stdio.h>

float area(float, float);
float volume(float,float);

int main(){
	float a,b=3.14,c,d;
	printf("Enter the radius of the sphere: ");
	scanf("%f", &a);
	c=area(a,b);
	d=volume(a,b);
	printf("\nThe surface area of the sphere : %f",c);
	printf("\nThe volume of the sphere: %f",d);
	return 0;
}
float area(float x,float y){
	return 4*y*x*x;
}
float volume(float x,float y){
	return (4/3)*y*x*x*x;
}