#include <stdio.h>
int main()
{
	int i,n,s_even=0,s_odd=0;
	printf("enter the no. of elements:\n");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("the sum of elements of even indexes:\n");
	for(i=0;i<n;i+=2)
	{
		s_even+=a[i];
	}
	printf("%d\n",s_even);
	printf("the sum of elements of odd indexes:\n");
	for(i=1;i<n;i+=2)
	{
		s_odd+=a[i];
		
	}
	printf("%d\n",s_odd);
	return 0;
	
}
