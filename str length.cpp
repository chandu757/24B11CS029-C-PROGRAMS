#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int lenght,i;
	printf("\nenter the string :");
	gets(str);
	lenght = 0;
	for(i =0; str[i]!='\0';i++)
	{
		lenght++;
	}
	printf("\ nlenght of the string is : %d",lenght);
	return 0;
}
