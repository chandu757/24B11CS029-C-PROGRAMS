#include<stdio.h>
int main()
{
	char a[100];
	int i,v=0,c=0,s=0,d=0;
	printf("enter a sentence");
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
		v++;
		else if(a[i]>='0'&&a[i]<='9')
		d++;
		else if(a[i]==' ')
		s++;
		else 
		c++;
	}
	
	printf("the vowels are: %d\n",v);
	printf("the consonents are: %d\n",c);
	printf("the digits are: %d\n",d);
	printf("the spaces are: %d\n",s);
	return 0;
}
