#include<stdio.h>
#include<string.h>
int main()
{
	{
	int i,key,n,found=0;
	char arr[30][30];
	printf("Enter the n of Characters:");
	scanf("%d",&n);
	printf("enter the array values:");
	for(i=0;i<n;i++)
	{
		scanf(" %c",&arr[i]);
	}
	printf("Enter the key value:\n");
	scanf(" %c",&key);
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
		printf("Character found in %d index position",i);
	}
	else{
			printf("element not found");
	}
	return 0;
}

}
