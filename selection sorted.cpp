#include<stdio.h>
int main()
{
	int a[10],i,j,n,temp;
	printf("enter n values");
	scanf("%d",&n);
	printf("enter %d values",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
	   int  min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
		     min=j;
		 }
				temp=a[min];
				a[min]=a[i];
				a[i]=temp;
   	} 
		printf("sorted elements are :\n");
		for(i=0;i<n;i++)
		printf("%d\n",a[i]);
		return 0;
	}

