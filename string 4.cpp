#include<stdio.h>
int main()
{
	char s[15];
	printf("enter name");
	scanf("%[^\n]s",&s);
	printf("the string is %s",s);
	return 0;
}
