#include<stdio.h>
int main()
{
	int a[10][10],r,c,i,j;
	printf("enter no.of rows and coloumns :");
	scanf("%d%d",&r,&c);
	printf("%d x %d matrix :",r,c);
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
    }
    printf("transpose of a matrix is :\n");
    for(i=0;i<c;i++)
    {
    	for(j=0;j<r;j++)
    	{
    		printf("%d\t",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
