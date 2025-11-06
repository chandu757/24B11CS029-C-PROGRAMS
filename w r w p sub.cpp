#include<stdio.h>
int sub(int,int,int);
int main()
{
	int d;
	d=sub(10,20,30);
	printf("%d",d);
	return 0;
}
int sub(int a,int b,int c)
{
	int sub ;
	sub=a-b-c;
	return sub;
}
