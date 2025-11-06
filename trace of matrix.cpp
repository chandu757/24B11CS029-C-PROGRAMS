#include<stdio.h>
int main()
{
	int a[10][10],r,c,i,j,trace=0;
	printf("enter no.of rows and coloumns :");
	scanf("%d%d",&r,&c);
	if(r==c)
	{
		printf("enter %d x %d matrix :",r,c);
		for(i=0;i<r;i++)
		{
			for(j=0;j<c;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		for(i=0;i<r;i++)
		{
			trace=trace+a[i][j];
		}
		printf("trace of matrix is %d",trace);
		}
	else
	{
		printf("matrix should be square matrix");
	}
	return 0;
}
