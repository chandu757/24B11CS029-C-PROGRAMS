#include<stdio.h>
#include<string.h>
int main()
{
	char a[1000];
	int f,i,j;
	printf("enter a number");
	scanf("%[^\n]a",a);
	for(i='0';i<='9';i++)
	{
		f=0;
		for(j=0;j<strlen(a);j++)
		{
			if(i==a[j])
			f++;
		}
		printf("%c count is:%d\n",i,f);
	}
	return 0;
}
