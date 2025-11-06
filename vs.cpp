#include<stdio.h>
void swap(int*,int*);
int main()
{
	int a=10,b=20;
	printf("before swapping is a=%d,b=%d",a,b);
	swap(&a,&b);
	printf("after swapping is a=%d,b=%d",a,b);
	return 0;
}
void swap(int *x,int *y)
{

int z;
z=*x;
*x=*y;
*y=z;
}
