#include <stdio.h>
int main()
{
	int i,n;
	printf("\n enter the no. of elements\n");
	scanf("%d", &n);
	int a[n];
	printf("enter the array elements\n");
	for(i=0;i<n;i++)
	{
		scanf("%d", &a[i]);
		
	}
	printf("\n after separation the positive and negative elements are:");
	for(i=0;i<n;i++)
	{
		if(a[i]>=0)
		printf("\n the positive elements are\t%d",a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		printf("\n the negative elements are\t%d",a[i]);
		
	}
	return 0;
	
}
