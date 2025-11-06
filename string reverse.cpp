#include<stdio.h>
int main()
{
	char s[20];
	int c=0,i;
	printf("enter name");
	scanf("%[^\n]", s);
	for(i=0;s[i]!='\0';i++)
	{
		c++;
	}
	for(i=c-1;i>=0;i--)
	printf("%c",s[i]);
	return 0;
	
	
}
