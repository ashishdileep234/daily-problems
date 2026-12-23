#include<stdio.h>

int sum(int,int,int);
float average(float);

int main()
{	
	int a,b,c,d;
	float avg;
	a=1;
	b=2;
	c=3;
	d=sum(a,b,c);
	avg=average(d);
	printf("\n%d + %d + %d = %d",a,b,c,d);
	printf("\n%d/3.0 = %f",d,avg);
	return 0;
}

int sum(int x,int y,int z)
{
	return x+y+z;
}
float average(float w)
{
	return w/3.0;
}
	

 