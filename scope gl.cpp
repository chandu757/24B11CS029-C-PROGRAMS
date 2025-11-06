#include<stdio.h>w
int a;
void test();
int main()
{
	int a=120;
	int b=13;
	printf("a value in main function %d\n",a);
	printf("b value in main function %d\n",b);
	test();
	}
	void test()
	{
		a=10;
		printf("a value in test function %d",a);
	}
