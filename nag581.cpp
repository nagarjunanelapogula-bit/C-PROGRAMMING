#include<stdio.h>
int main()
{
	int a,b;
	printf("enter two numbers:");
	scanf("%d%d,&a,&b");
	printf("Bitwise operators:\n");
	printf("Bitwise AND(&)\n%d&%d=%d\n",a,b,a&b);
	printf("Bitwise OR(|)\n%d|%d=%d\n",a,b,a|b);
	printf("Bitwise XOR(^)\n%d^%d=%d\n",a,b,a^b);
	printf("left shift(<<)\n%d<<%d=%d\n",a,b,a<<b);
	printf("Right shift(>>)\n%d>>%d=%d\n",a,b,a>>b);
}

