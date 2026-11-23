//to take inputs from user and display it as an array
#include<stdio.h>
int main()
{
	int a[100],n,i;
	printf("Enter the range\t");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter value\n");
		scanf("%d",&a[i]);
	}
	printf("The array is:\n");
	for(i=0;i<n;i++)
	printf("%d\t",a[i]);
	return 0;
	  
}
