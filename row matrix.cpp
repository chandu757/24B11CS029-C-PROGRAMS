#include<stdio.h>
int main()
{
	int a[10][10],r,c,i,j;
	printf("enter rows and coloumn size\n");
	scanf("%d%d",&r,&c);
	printf("enter %d rows and %d coloumns\n ",r,c);
	for(i=0;i<r;i++)
	{
	for(j=0;j<c;j++)
	{
		scanf("%d",&a[i][j]);
		}	
	}
	printf("two dimensionaal array is :\n");
	for(i=0;i<r;i++)
	{
	for(j=0;j<c;j++)
	{
		printf("%d\n",a[i][j]);
	}
	printf("\n");	
   }
   return 0;
	}
