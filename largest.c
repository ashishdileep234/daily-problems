#include<stdio.h>
int sum_of_3digits(int);
int largest(int);
int main()
{
	int x,sum,big;
	printf("Enter the 3-digit number: ");
	scanf("%d", &x);
	sum=sum_of_3digits(x);
	big=largest(x);
	printf("sum = %d",sum);
	printf("\nlargest = %d",big);
	return 0;
}
int sum_of_3digits(int a)
{
	int d1,d2,d3,s;
	d3 = a%10;
	a = a/10;
	d2 = a%10;
	d1 = a/10;
	s = d1+d2+d3;
	return s;
}
int largest(int a)
{
	int d1,d2,d3,l;
	d3 = a%10;
	a = a/10;
	d2 = a%10;
	d1 = a/10;
	l=d1>d2 && d1>d3?d1:(d2>d3?d2:d3);
	return l;
}