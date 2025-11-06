#include<stdio.h>
int main()
{
 	int v=0,c=0,n=0,s=0,i;
 	char a[100];
 	printf("enter the name");
 	scanf("%[^\n]",&a);
 	for(i=0;a[i]!='\0';i++)
 	{
 		if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
 		v++;
 		else if(a[i]>='0'&&a[i]<='9')
 		n++;
 		else if(a[i]==' ')
 		s++;
 		else
 		c++;
	 }
 	printf("the vowels are %d\n",v);
 	printf("the consonents are %d\n",c);
 	printf("the numbers are %d\n",n);
 	printf("the spaces are %d",s);
 	return 0;
}
