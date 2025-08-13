#include<stdio.h>
int main()
{
	int a[8],i,key,n,found=0;
	printf("Enter the key value:");
	scanf("%d",&key);
	printf("Enter the size of the array: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter the elements in the array:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
		    found=1;
			break;
		}
	}
	if(found==1)
	{
			printf("%d is found at index %d.",a[i],i);
	}
	else {
		printf("%d is not found in the array.",a[i]);	
	}
}
