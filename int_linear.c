#include<stdio.h>
int main()
{
	int i,key,n,arr[30],found=0;
	printf("Enter the n of elements:");
	scanf("%d",&n);
	printf("enter the array values:\t");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("Enter the key value:\n");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(arr[i]==key)
		{
		     found=1;
			break;
		}
	}
	if(found==1)
	{
		printf("element found in %d index position",i);
	}
	else{
			printf("element not found");
	}
	return 0;
}

