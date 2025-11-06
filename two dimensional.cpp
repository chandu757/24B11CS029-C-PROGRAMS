#include<stdio.h>
int main()
{
	int a[2][2]={{1,2},{3,4}},i,j;
	printf("two dimensional array is :\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
		printf("%d\n",a[i][j]);	
		}
		printf("\n");
	}
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
     return 0;
 }
