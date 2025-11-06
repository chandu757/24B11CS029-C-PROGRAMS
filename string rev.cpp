#include<stdio.h>
#include<string.h>
int main()
{
	char str1[20]="hello";
	printf("the size of string \n%d",sizeof(str1));
	printf("\nthe lenght of string is:%d",strlen(str1));
	printf("\nreverse the string is %s",strrev(str1));
	return 0;
}
