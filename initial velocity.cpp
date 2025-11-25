#include<stdio.h>
int main()
{
	float u,a,d;
	int t;
	printf("Enter the value of accelbration:");
	scanf("%f",&a);
	printf("Enter the value of initial velocity:");
	scanf("%d",&t);
	printf("Enter the value of time:");
	scanf("%d",&t);
	d=(u*t)+(a*t*t)/2;
	printf("The distance:%2f",d);
	return 0;
}
	

