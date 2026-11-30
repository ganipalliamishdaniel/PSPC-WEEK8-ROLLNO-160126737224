/* Copy one string into another using strcpy() */
#include<stdio.h>
#include<string.h>
int main()
{
	char source[50],dest[50];
	printf("Enter a string: ");
	scanf("%s",source);
	strcpy(dest,source);
	printf("Source      : %s\n",source);
	printf("Destination : %s\n",dest);
	return 0;
}
