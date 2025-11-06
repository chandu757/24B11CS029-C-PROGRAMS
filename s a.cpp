#include<stdio.h>
int main()
{
	int i,n,sum=0;
	int a[100];
	printf("enter no of elements in array:");
	scanf("%d",&n);
	printf("enter the elements of array\n:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	int *p=a;
	for(i=0;i<n;i++)
	{
		sum+= *(p+i);
	}
	printf("sum of array elements is %d",sum);
	return 0;
}
