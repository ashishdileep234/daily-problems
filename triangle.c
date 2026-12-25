#include<stdio.h>
#include<math.h>

int peri(int,int,int);
float semiperi(float);
float area(float,int,int,int);


int main(){
	int a,b,c,d;
        float   e,f;
	printf("Enter the length of side 1:");
	scanf("%d", &a);
	printf("Enter the length of side 2:");
	scanf("%d", &b);
	printf("Enter the length of side 3:");
	scanf("%d", &c);
	d = peri(a,b,c);
	e = semiperi(d);
	f = area(e,a,b,c);
	printf("\nThe perimeter is %d + %d + %d = %d", a,b,c,d);
	printf("\nThe semiperimeter is %d/2.0 = %f",d,e);
	printf("\nThe area of the triangle = %f",f);
	return 0;
}

int peri(int x, int y, int z)
{
	return x+y+z;	
}
float semiperi(float w)
{
	return w/2.0;
}
float area(float v, int x, int y, int z)
{
        float arr;
        arr=sqrt(v*(v-x)*(v-y)*(v-z));
	return arr;
}