/* Length of a string using strlen() */
#include<stdio.h>
#include<string.h>
int main()
{
	char str[50];
	int len;
	printf("Enter a string: ");
	scanf("%s",str);
	len=strlen(str);
	printf("Length of \"%s\" is %d\n",str,len);
	return 0;
}
